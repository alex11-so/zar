#!/bin/bash

if [ "$1" == "c" ]; then
        gcc -Wall -Werror zar.c -o zar
        ./zar
fi

if [ "$1" == "py" ]; then
        python3 zar.py
fi
