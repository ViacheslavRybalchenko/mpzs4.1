#define NOMINMAX
#ifdef _WIN32
#include <windows.h>
#endif
#include <iostream>
#include <vector>
#include <deque>
#include <algorithm>

void setupConsole() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
}

int constrainedSubsetSum(std::vector<int>& nums, int k) {
    int n = nums.size();
    std::vector<int> dp(n);
    std::deque<int> dq;
    int res = nums[0];

    for (int i = 0; i < n; ++i) {
        while (!dq.empty() && dq.front() < i - k) {
            dq.pop_front();
        }

        dp[i] = nums[i] + std::max(0, dq.empty() ? 0 : dp[dq.front()]);

        while (!dq.empty() && dp[dq.back()] < dp[i]) {
            dq.pop_back();
        }

        dq.push_back(i);
        res = std::max(res, dp[i]);
    }

    if (res == 0) {
        int max_val = nums[0];
        for (int x : nums) max_val = std::max(max_val, x);
        if (max_val < 0) return max_val;
    }

    return res;
}

int main() {
    setupConsole();
    std::cout << "--- Завдання 7: Обмежена сума підпослідовності ---" << std::endl;

    std::vector<int> nums1 = { 10, 2, -10, 5, 20 };
    int k1 = 2;
    std::cout << "Вхід: [10, 2, -10, 5, 20], k=2" << std::endl;
    std::cout << "Вивід: " << constrainedSubsetSum(nums1, k1) << std::endl;

    std::vector<int> nums2 = { -1, -2, -3 };
    int k2 = 1;
    std::cout << "Вхід: [-1, -2, -3], k=1" << std::endl;
    std::cout << "Вивід: " << constrainedSubsetSum(nums2, k2) << std::endl;

    std::vector<int> nums3 = { 10, -2, -10, -5, 20 };
    int k3 = 2;
    std::cout << "Вхід: [10, -2, -10, -5, 20], k=2" << std::endl;
    std::cout << "Вивід: " << constrainedSubsetSum(nums3, k3) << std::endl;

    return 0;
}