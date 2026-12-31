// 1791. Find Center of Star Graph
// Created automatically
// Created at 2026-12-31 16:38:42

#include <vector>
using namespace std;

class Solution {
public:
    int findCenter(vector<vector<int>> &edges) {
        int a = edges[0][0], b = edges[0][1];
        return (edges[1][0] == a || edges[1][1] == a) ? a : b;
    }
};
