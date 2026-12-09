"""Split a recording into five stems (vocals / piano / drums / bass / other) with Spleeter's 5-stem model, then
transcribe each pitched stem with basic-pitch. Used for the Highland battle theme (arrange_highland_stems.py).

Spleeter's code needs tf.estimator (gone from TF 2.16+), so its released graph is run directly: model.meta takes
the stereo waveform ('waveform:0') and gives each stem's masked magnitude ('<stem>_spectrogram/mul:0', 1024 bins).
Those become soft masks (each stem's power over the sum) on our own STFT (4096 / 1024, the same framing: the stems'
magnitudes sum to the mix's exactly), and bins above the model's 1024 go to 'other'.
Setup: pip install tensorflow-cpu; the model from
  https://github.com/deezer/spleeter/releases/download/v1.4.0/5stems.tar.gz  -> MODEL_DIR/5stems
Usage: python3 tools/music/separate_stems.py SRC.mp3 START_S END_S OUT_DIR BAR_T0 BAR_T1
  writes OUT_DIR/stem_<name>.wav (from START_S) and OUT_DIR/stems_bp.pkl (notes between BAR_T0 and BAR_T1, in
  seconds of the source)"""
import os, sys, pickle, warnings
import numpy as np, soundfile as sf, librosa
warnings.filterwarnings('ignore')
MODEL_DIR = os.environ.get('SPLEETER_MODELS', '/tmp/spl/pretrained_models')
STEMS = ['vocals', 'piano', 'drums', 'bass', 'other']
SR, NF, HOP = 44100, 4096, 1024


def separate(src, a, b, out):
    import tensorflow as tf
    tf.compat.v1.disable_eager_execution()
    y, _ = librosa.load(src, sr=SR, mono=False)
    y = y[:, int(a * SR):int(b * SR)].T.astype(np.float32)
    g = tf.Graph()
    with g.as_default():
        saver = tf.compat.v1.train.import_meta_graph(MODEL_DIR + '/5stems/model.meta', clear_devices=True)
        outs = [g.get_tensor_by_name(s + '_spectrogram/mul:0') for s in STEMS]
        with tf.compat.v1.Session(graph=g) as sess:
            saver.restore(sess, MODEL_DIR + '/5stems/model')
            res = sess.run(outs, feed_dict={'waveform:0': y})
    X = np.stack([librosa.stft(y[:, c], n_fft=NF, hop_length=HOP, window='hann', center=False) for c in range(2)], -1)
    M = [r.reshape(-1, 1024, 2) for r in res]
    T = min(X.shape[1], M[0].shape[0])
    tot = sum(m[:T] ** 2 for m in M) + 1e-10
    for s, m in zip(STEMS, M):
        mask = np.zeros((X.shape[0], T, 2), np.float32)
        mask[:1024] = np.transpose(m[:T] ** 2 / tot, (1, 0, 2))
        if s == 'other': mask[1024:] = 1.0
        z = np.stack([librosa.istft(X[:, :T, c] * mask[:, :, c], hop_length=HOP, window='hann', center=False)
                      for c in range(2)], -1)
        sf.write(os.path.join(out, 'stem_%s.wav' % s), z, SR)


def transcribe(out, a, t0, t1):
    from basic_pitch.inference import predict, Model
    m = Model(os.path.dirname(__import__('basic_pitch').__file__) + '/saved_models/icassp_2022/nmp.onnx')
    res = {'t0': t0}
    for s in ('vocals', 'piano', 'other', 'bass'):
        y, sr = sf.read(os.path.join(out, 'stem_%s.wav' % s)); y = y.mean(1)[int((t0 - a) * sr):int((t1 - a) * sr)]
        tmp = '/tmp/_sec_%s.wav' % s; sf.write(tmp, y, sr)
        mo, md, notes = predict(tmp, m, onset_threshold=0.5, frame_threshold=0.3, minimum_note_length=60)
        res[s] = dict(contour=mo['contour'], note=mo['note'], notes=[(st + t0, en + t0, p, amp) for st, en, p, amp, *_ in notes])
    pickle.dump(res, open(os.path.join(out, 'stems_bp.pkl'), 'wb'))


if __name__ == '__main__':
    src, a, b, out, t0, t1 = sys.argv[1], float(sys.argv[2]), float(sys.argv[3]), sys.argv[4], float(sys.argv[5]), float(sys.argv[6])
    separate(src, a, b, out); transcribe(out, a, t0, t1)
