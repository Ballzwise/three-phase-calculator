A C program for balanced three-phase power calculations.
This is the software part of my project.

## Features
- Finds real, reactive and apparent power
- Finds line current from load power
- Calculates capacitor bank size for power factor correction
- Calculates transformer primary and secondary currents

## Formulas
- S = √3 × V × I
- P = S × power factor
- Q = S × √(1 − power factor²)

## How to run
    gcc power.c -o power -lm
    power.exe

## Example
Input: 415 V, 10 A, power factor 0.8

Output: P = 5.75 kW, Q = 4.31 kVAR, S = 7.19 kVA

## Hardware
Coming soon.

## AI use
The first version of the code was written by Claude(AI).
I compiled it and fixed errors with its help.
