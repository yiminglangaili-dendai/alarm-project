# Temperature Alarm Detector

A small C++17 program that detects abnormal temperature readings
while avoiding false alarms.

## Logic

- Readings outside the valid range (-40 to 200) are rejected
  as data errors and reset the counter.
- An alarm is triggered only after three consecutive readings
  exceed the threshold.
- A normal reading resets the consecutive counter.

The detection logic is implemented in the `AlarmDetector` class
(`alarm_detector.h`), separate from the demo program (`main.cpp`).

## Build and run

    make
    ./alarm

Expected output:

    Data error
    Alarm

## Test

    make test

The tests cover three cases: consecutive exceedances trigger
the alarm, a normal reading resets the counter, and an
out-of-range reading is rejected before counting restarts.

## Debugging with GDB

Build with debug symbols and trace the counter:

    g++ -std=c++17 -g -O0 -o alarm main.cpp
    gdb ./alarm
    (gdb) break AlarmDetector::update
    (gdb) run
    (gdb) display reading
    (gdb) display count_
    (gdb) continue
