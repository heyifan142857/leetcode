// 3894. Traffic Signal Color
// Created automatically
// Created at 2026-12-27 21:36:58

#include <string>
using namespace std;

class Solution {
public:
    string trafficSignal(int timer) {
        if (timer == 0) {
            return "Green";
        }
        if (timer == 30) {
            return "Orange";
        }
        if (timer > 30 && timer <= 90) {
            return "Red";
        }
        return "Invalid";
    }
};
