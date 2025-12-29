#!/bin/bash

nums=$(seq -10000 10000|shuf -n $1)
res=$(./push_swap $nums | wc -l)
echo "n=$1, operation_count=$res"
for i in {1..20}
do
    nums=$(seq -10000 10000|shuf -n $1)
    ./push_swap $nums | ./checker_linux $nums | grep -q OK
done
