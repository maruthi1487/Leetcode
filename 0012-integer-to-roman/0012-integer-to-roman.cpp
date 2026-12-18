#include <string>
#include <string_view>

using namespace std;

class Solution {
public:
    string intToRoman(int num) {
        static constexpr int kValues[13] = {
            1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1
        };
        static constexpr string_view kSymbols[13] = {
            "M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"
        };

        string res;
        res.reserve(15);

        for (int i = 0; i < 13 && num > 0; ++i) {
            while (num >= kValues[i]) {
                res += kSymbols[i];
                num -= kValues[i];
            }
        }

        return res;
    }
};