#pragma once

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
