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

class MyStack {
private:
    std::queue<int> q;

public:
    MyStack() {}

    void push(int x) {
        int s = q.size();
        q.push(x);
        for (int i = 0; i < s; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    int pop() {
        int val = q.front();
        q.pop();
        return val;
    }

    int top() {
        return q.front();
    }

    bool empty() {
        return q.empty();
    }
};

int main() {
    setupConsole();
    std::cout << std::boolalpha;
    std::cout << "--- Завдання 2: Стек з черг ---" << std::endl;

    MyStack myStack;
    std::cout << "Стек створено" << std::endl;
    myStack.push(1);
    std::cout << "push(1)" << std::endl;
    myStack.push(2);
    std::cout << "push(2)" << std::endl;
    std::cout << "top(): " << myStack.top() << std::endl;
    std::cout << "pop(): " << myStack.pop() << std::endl;
    std::cout << "empty(): " << myStack.empty() << std::endl;

    return 0;
}