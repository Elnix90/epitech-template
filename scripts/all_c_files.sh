#!/bin/bash

find src -name "*.c" -not -name main.c  -type f  -exec printf "\t{} \\ \n" \;