// 3545. Minimum Deletions for At Most K Distinct Characters
// Created automatically
// Created at 2026-12-22 19:02:01

#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        int res = 0;

        vector<int> count(26);
        for (const auto c : s) {
            count[c - 'a']++;
        }
        sort(count.begin(), count.end());

        for (int i = 0; i < 26 - k; i++) {
            res += count[i];
        }
        return res;
    }
};
