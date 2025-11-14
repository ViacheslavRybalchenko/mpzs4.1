#define NOMINMAX
#ifdef _WIN32
#include <windows.h>
#endif
#include <iostream>
#include <string>
#include <unordered_map>

void setupConsole() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
}

int firstUniqChar(std::string s) {
    int counts[26] = { 0 };
    for (char c : s) {
        counts[c - 'a']++;
    }
    for (int i = 0; i < s.length(); ++i) {
        if (counts[s[i] - 'a'] == 1) {
            return i;
        }
    }
    return -1;
}

int main() {
    setupConsole();
    std::cout << "--- Завдання 1: Перший унікальний символ ---" << std::endl;

    std::string s1 = "leopard";
    std::cout << "Вхід: " << s1 << std::endl;
    std::cout << "Вивід: " << firstUniqChar(s1) << std::endl;

    std::string s2 = "loveleopard";
    std::cout << "Вхід: " << s2 << std::endl;
    std::cout << "Вивід: " << firstUniqChar(s2) << std::endl;

    std::string s3 = "aabb";
    std::cout << "Вхід: " << s3 << std::endl;
    std::cout << "Вивід: " << firstUniqChar(s3) << std::endl;

    return 0;
}