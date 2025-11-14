#define NOMINMAX
#ifdef _WIN32
#include <windows.h>
#endif
#include <iostream>
#include <vector>

void setupConsole() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
}

class MyCircularQueue {
private:
    std::vector<int> q;
    int front, rear, count, k;

public:
    MyCircularQueue(int k) {
        this->k = k;
        q.resize(k);
        front = 0;
        rear = -1;
        count = 0;
    }

    bool enQueue(int value) {
        if (isFull()) return false;
        rear = (rear + 1) % k;
        q[rear] = value;
        count++;
        return true;
    }

    bool deQueue() {
        if (isEmpty()) return false;
        front = (front + 1) % k;
        count--;
        return true;
    }

    int Front() {
        return isEmpty() ? -1 : q[front];
    }

    int Rear() {
        return isEmpty() ? -1 : q[rear];
    }

    bool isEmpty() {
        return count == 0;
    }

    bool isFull() {
        return count == k;
    }
};

int main() {
    setupConsole();
    std::cout << std::boolalpha;
    std::cout << "--- Завдання 4: Дизайн замкнутої черги ---" << std::endl;

    MyCircularQueue myCircularQueue(3);
    std::cout << "enQueue(1): " << myCircularQueue.enQueue(1) << std::endl;
    std::cout << "enQueue(2): " << myCircularQueue.enQueue(2) << std::endl;
    std::cout << "enQueue(3): " << myCircularQueue.enQueue(3) << std::endl;
    std::cout << "enQueue(4): " << myCircularQueue.enQueue(4) << std::endl;
    std::cout << "Rear(): " << myCircularQueue.Rear() << std::endl;
    std::cout << "isFull(): " << myCircularQueue.isFull() << std::endl;
    std::cout << "deQueue(): " << myCircularQueue.deQueue() << std::endl;
    std::cout << "enQueue(4): " << myCircularQueue.enQueue(4) << std::endl;
    std::cout << "Rear(): " << myCircularQueue.Rear() << std::endl;

    return 0;
}