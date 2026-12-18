#include <string>
#include <cstdint>
#include <algorithm>

using namespace std;

class Solution {
public:
    string toHex(int num) {
        if (num == 0) {
            return "0";
        }

        static constexpr char kHexDigits[] = "0123456789abcdef";
        uint32_t u = static_cast<uint32_t>(num);

        string res;
        res.reserve(8);

        while (u > 0) {
            res.push_back(kHexDigits[u & 0xFu]);
            u >>= 4;
        }

        reverse(res.begin(), res.end());
        return res;
    }
};