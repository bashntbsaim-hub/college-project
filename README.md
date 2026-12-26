# Harmonic Series Sum

## What it does
Computes 1 + 1/2 + 1/3 + ... + 1/n and prints the first term, last term and sum to 6 decimal places. n must be at least 1.

## How to compile and run
    gcc -Wall -Wextra main.c -o harmonic
    ./harmonic

On Windows, run `harmonic.exe`.

## Sample input and output
    Enter the value of n: 5
    First term = 1.000000
    Last term = 0.200000
    Sum = 2.283333

Invalid input:

    Enter the value of n: 0
    Invalid input. n should be 1 or more.
