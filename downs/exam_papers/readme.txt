IFS=$'\n'; for i in $(ls); do echo $i; rename.ul -o -a ' ' '_' $i; done


2038  IFS=$'\n'; for i in $(ls); do echo $i; rename.ul -o -a ' ' '_' $i; done
2039  ls
2040  vi readme.txt
2041  IFS=$'\n'; for i in $(ls); do echo $i; rename.ul -o -a '(' '_' $i; done
2042  IFS=$'\n'; for i in $(ls); do echo $i; rename.ul -o -a ')' '_' $i; done
2043  ls
2044  IFS=$'\n'; for i in $(ls); do echo $i; rename.ul -o -a '__' '_' $i; done
2045  ls
2046  IFS=$'\n'; for i in $(ls); do echo $i; rename.ul -o -a '_.' '.' $i; done
2047  ls
2048  history

