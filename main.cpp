#include <iostream>
#include <vector>

enum class Status { Normal, DataError, Alarm };

class AlarmDetector {
public:
    explicit AlarmDetector(int threshold) : threshold_(threshold), count_(0) {}

    Status update(int reading) {
        if (reading < -40 || reading > 200) {
            count_ = 0;
            return Status::DataError;
        }
        if (reading > threshold_) {
            count_++;
            if (count_ >= 3) {
                return Status::Alarm;
            }
            return Status::Normal;
        }
        count_ = 0;
        return Status::Normal;
    }

private:
    int threshold_;
    int count_;
};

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
