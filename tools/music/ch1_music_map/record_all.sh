cd "${OUT:-/home/claude/scratch/ch1music}"; cp "$(dirname "$0")/songs.txt" . 2>/dev/null
while read s n; do
  f=$(echo $s | tr A-Z a-z).mp3
  [ -s $f ] && continue
  timeout 900 python3 /tmp/rec_song.py $s $n $PWD/$f < /dev/null > log_$s.txt 2>&1 || echo "FAIL $s" >> failures.txt
done < songs.txt
echo DONE > done.flag
