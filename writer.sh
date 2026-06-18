#!/bin/bash

writefile=$1
writestr=$2

if [$# -ne 2 ]
then
    echo "Error: Invalid number of arguments"
    exit 1
fi

mkdir -p "$(dirname "$writefile")"

echo "$writestr" > "$writefile"

if [$? -ne 0]
then
    echo "Error: Could not create file"
    exit 1
fi