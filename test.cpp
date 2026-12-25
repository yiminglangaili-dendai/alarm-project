#include <cassert>
#include <iostream>
#include "alarm_detector.h"

int main() {
    // Three consecutive exceedances trigger alarm
    AlarmDetector d1(51);
    assert(d1.update(52) == Status::Normal);
    assert(d1.update(53) == Status::Normal);
    assert(d1.update(54) == Status::Alarm);

    // A normal reading resets the count
    AlarmDetector d2(51);
    assert(d2.update(52) == Status::Normal);
    assert(d2.update(53) == Status::Normal);
    assert(d2.update(49) == Status::Normal);
    assert(d2.update(54) == Status::Normal);
    assert(d2.update(55) == Status::Normal);

    // Out-of-range data is rejected and resets the count
    AlarmDetector d3(51);
    assert(d3.update(52) == Status::Normal);
    assert(d3.update(999) == Status::DataError);
    assert(d3.update(53) == Status::Normal);
    assert(d3.update(54) == Status::Normal);
    assert(d3.update(55) == Status::Alarm);

    std::cout << "All tests passed\n";
    return 0;
}
