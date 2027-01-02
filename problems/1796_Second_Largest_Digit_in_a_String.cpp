// 1796. Second Largest Digit in a String
// Created automatically
// Created at 2027-01-02 14:45:44

#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int secondHighest(string s) {
        vector<int> digits(10, 0);

        for (const auto ch : s) {
            int num = ch - '0';
            if (num < 0 || num > 9)
                continue;
            digits[num] = 1;
        }

        int flag = 1;
        for (int i = 9; i >= 0; i--) {
            if (digits[i] == 1) {
                if (flag == 0) {
                    return i;
                }
                flag--;
            }
        }
        return -1;
    }
};
