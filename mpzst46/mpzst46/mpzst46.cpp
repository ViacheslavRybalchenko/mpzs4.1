#define NOMINMAX
#ifdef _WIN32
#include <windows.h>
#endif
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

void setupConsole() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
}

void printVector(const std::vector<int>& vec) {
    std::cout << "[ ";
    for (int val : vec) {
        std::cout << val << " ";
    }
    std::cout << "]" << std::endl;
}

class Solution {
private:
    bool canStamp(const std::string& target, int i, const std::string& stamp) {
        bool hasChars = false;
        for (int j = 0; j < stamp.length(); ++j) {
            if (target[i + j] != '?' && target[i + j] != stamp[j]) {
                return false;
            }
            if (target[i + j] != '?') {
                hasChars = true;
            }
        }
        return hasChars;
    }

    int doStamp(std::string& target, int i, int stampLen) {
        int stampedCount = 0;
        for (int j = 0; j < stampLen; ++j) {
            if (target[i + j] != '?') {
                target[i + j] = '?';
                stampedCount++;
            }
        }
        return stampedCount;
    }

public:
    std::vector<int> movesToStamp(std::string stamp, std::string target) {
        int n = target.length();
        int m = stamp.length();
        int totalStamped = 0;
        std::vector<int> moves;

        while (true) {
            int stampedThisTurn = 0;
            for (int i = 0; i <= n - m; ++i) {
                if (canStamp(target, i, stamp)) {
                    int count = doStamp(target, i, m);
                    if (count > 0) {
                        stampedThisTurn += count;
                        moves.push_back(i);
                    }
                }
            }

            if (stampedThisTurn == 0) {
                break;
            }
            totalStamped += stampedThisTurn;
        }

        if (totalStamped != n) {
            return {};
        }

        std::reverse(moves.begin(), moves.end());
        return moves;
    }
};

int main() {
    setupConsole();
    std::cout << "--- Завдання 5: Штампування послідовності ---" << std::endl;
    Solution sol;

    std::string stamp1 = "abc", target1 = "ababc";
    std::cout << "Вхід: stamp=" << stamp1 << ", target=" << target1 << std::endl;
    std::vector<int> res1 = sol.movesToStamp(stamp1, target1);
    std::cout << "Вивід: ";
    printVector(res1);

    std::string stamp2 = "abca", target2 = "aabcaca";
    std::cout << "Вхід: stamp=" << stamp2 << ", target=" << target2 << std::endl;
    std::vector<int> res2 = sol.movesToStamp(stamp2, target2);
    std::cout << "Вивід: ";
    printVector(res2);

    return 0;
}