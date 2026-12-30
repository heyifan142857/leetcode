// 2053. Kth Distinct String in an Array
// Created automatically
// Created at 2026-12-30 21:39:45

#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string> &arr, int k) {
        unordered_map<string, int> mp;
        for (const auto str : arr) {
            mp[str]++;
        }
        int flag = 0;
        int n = arr.size();
        while (flag < n) {
            if (mp[arr[flag]] == 1) {
                k--;
                if (k == 0) {
                    return arr[flag];
                }
            }
            flag++;
        }
        return "";
    }
};
