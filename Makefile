alarm: main.cpp alarm_detector.h
	g++ -std=c++17 -Wall -Wextra -o alarm main.cpp

test: test.cpp alarm_detector.h
	g++ -std=c++17 -Wall -Wextra -o test_alarm test.cpp
	./test_alarm

clean:
	rm -f alarm test_alarm
