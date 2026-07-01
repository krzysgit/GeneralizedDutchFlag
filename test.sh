#!/bin/bash
tests=0
while [ 1 ]; do
    ((tests++))
    echo -n "test $tests..."
    echo "$1 $2 $tests" | ./gen.exe> in
    (echo 1; cat in) | ./main.exe > pout
    ./brut.exe <in >bout
    check=$(diff -w -q pout bout)
    if [ "$check" != "" ]; then
        echo "Failed"
        echo "brute result $(head -n 1 bout)"
        echo "program result $(head -n 1 pout)"
	sed -i '1s/^/1\n/' filename.txt
        exit
    fi
    echo "OK"
done
