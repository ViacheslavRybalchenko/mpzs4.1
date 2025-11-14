#define NOMINMAX
#ifdef _WIN32
#include <windows.h>
#endif
#include <iostream>
#include <queue>

void setupConsole() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
}

class RecentCounter {
private:
    std::queue<int> q;

public:
    RecentCounter() {}

    int ping(int t) {
        q.push(t);
        int min_t = t - 3000;
        while (!q.empty() && q.front() < min_t) {
            q.pop();
        }
        return q.size();
    }
};

int main() {
    setupConsole();
    std::cout << "--- Завдання 3: Кількість останніх викликів ---" << std::endl;

    RecentCounter recentCounter;
    std::cout << "Counter створено" << std::endl;
    std::cout << "ping(1): " << recentCounter.ping(1) << std::endl;
    std::cout << "ping(100): " << recentCounter.ping(100) << std::endl;
    std::cout << "ping(3001): " << recentCounter.ping(3001) << std::endl;
    std::cout << "ping(3002): " << recentCounter.ping(3002) << std::endl;

    return 0;
}