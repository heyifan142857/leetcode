// 3530. Maximum Profit from Valid Topological Order in DAG
// Created automatically
// Created at 2026-12-29 20:16:24

#include <algorithm>
#include <bit>
#include <vector>
using namespace std;

class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        if (edges.empty()) {
            ranges::sort(score);
            int ans = 0;
            for (int i = 0; i < n; ++i) {
                ans += score[i] * (i + 1);
            }
            return ans;
        }

        vector<int> pre(n, 0);
        for (const auto& edge : edges) {
            pre[edge[1]] |= 1 << edge[0];
        }

        vector<int> memo(1u << n, -1);
        const auto dfs = [&](const auto& self, unsigned int state) -> int {
            if (memo[state] != -1) {
                return memo[state];
            }
            int best = 0;
            const int position = popcount(state);
            for (int node = 0; node < n; ++node) {
                const bool not_picked = ((state >> node) & 1) == 0;
                const bool ready = (state | pre[node]) == state;
                if (not_picked && ready) {
                    best = max(best, self(self, state | (1u << node)) + score[node] * (position + 1));
                }
            }
            return memo[state] = best;
        };
        return dfs(dfs, 0u);
    }
};