// 3964. Minimum Lights to Illuminate a Road
// Created automatically
// Created at 2026-12-28 11:13:48

#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int minLights(vector<int> &lights) {
        int n = lights.size();
        vector<int> diff(n + 1);

        for (int i = 0; i < n; i++) {
            if (lights[i] == 0) {
                continue;
            }
            int left = max(0, i - lights[i]);
            int right = min(n - 1, i + lights[i]);
            diff[left]++;
            diff[right + 1]--;
        }

        int active = 0, res = 0;
        for (int i = 0; i < n; i++) {
            active += diff[i];
            if (active == 0) {
                // Place a bulb at min(i + 1, n - 1) to reach as far right as
                // possible.
                res++;
                active++;
                diff[min(n, i + 3)]--;
            }
        }
        return res;
    }
};
