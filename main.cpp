#include <iostream>
#include <vector>

int main() {
    std::vector<int> readings = {49, 52, 999, 53, 54, 55};
    const int threshold = 51;
    int count = 0;

    for (int r : readings) {
        if (r < -40 || r > 200) {
            std::cout << "Data error\n";
            count = 0;
        } else if (r > threshold) {
            count++;
            if (count >= 3) {
                std::cout << "Alarm\n";
            }
        } else {
            count = 0;
        }
    }
    return 0;
}
