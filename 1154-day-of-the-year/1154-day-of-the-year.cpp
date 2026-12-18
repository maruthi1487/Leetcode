#include <string>

using namespace std;

class Solution {
public:
    int dayOfYear(string date) {
        static constexpr int kDaysInMonth[12] = {
            31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31
        };

        int year = (date[0] - '0') * 1000 + (date[1] - '0') * 100 +
                   (date[2] - '0') * 10 + (date[3] - '0');
        int month = (date[5] - '0') * 10 + (date[6] - '0');
        int day = (date[8] - '0') * 10 + (date[9] - '0');

        int totalDays = day;
        for (int m = 0; m < month - 1; ++m) {
            totalDays += kDaysInMonth[m];
        }

        if (month > 2 && isLeapYear(year)) {
            ++totalDays;
        }

        return totalDays;
    }

private:
    bool isLeapYear(int year) const {
        return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
    }
};