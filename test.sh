#!/bin/bash

nums=$(seq -10000 10000|gshuf -n $1)
res=$(./push_swap $(echo $nums) | wc -l)
echo "n=$1, operation_count=$res"
for i in {1..20}
do
    nums=$(seq -10000 10000|gshuf -n $1)
    ./push_swap $(echo $nums) | ./checker_Mac $(echo $nums) | grep -q OK
done
