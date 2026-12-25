#include <iostream>
#include <vector>
#include "alarm_detector.h"

int main() {
    std::vector<int> readings = {49, 52, 999, 53, 54, 55};
    AlarmDetector detector(51);

    for (int r : readings) {
        Status s = detector.update(r);
        if (s == Status::DataError) {
            std::cout << "Data error\n";
        } else if (s == Status::Alarm) {
            std::cout << "Alarm\n";
        }
    }
    return 0;
}
