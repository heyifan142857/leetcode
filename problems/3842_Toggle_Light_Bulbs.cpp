// 3842. Toggle Light Bulbs
// Created automatically
// Created at 2026-12-26 18:08:21

#include <vector>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int> &bulbs) {
        vector<int> cnts(101, 0);

        for (const auto bulb : bulbs) {
            cnts[bulb]++;
        }

        vector<int> res;
        for (int i = 1; i <= 100; i++) {
            if (cnts[i] % 2 != 0) {
                res.push_back(i);
            }
        }

        return res;
    }
};
