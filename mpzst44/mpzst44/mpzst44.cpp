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

class MyCircularDeque {
private:
    std::vector<int> v;
    int cap, len, front, rear;

public:
    MyCircularDeque(int k) {
        v.resize(k);
        cap = k;
        len = 0;
        front = 0;
        rear = 0;
    }

    bool insertFront(int value) {
        if (isFull()) return false;
        if (isEmpty()) {
            front = 0;
            rear = 0;
            v[0] = value;
        }
        else {
            front = (front - 1 + cap) % cap;
            v[front] = value;
        }
        len++;
        return true;
    }

    bool insertLast(int value) {
        if (isFull()) return false;
        if (isEmpty()) {
            front = 0;
            rear = 0;
            v[0] = value;
        }
        else {
            rear = (rear + 1) % cap;
            v[rear] = value;
        }
        len++;
        return true;
    }

    bool deleteFront() {
        if (isEmpty()) return false;
        len--;
        if (!isEmpty()) {
            front = (front + 1) % cap;
        }
        return true;
    }

    bool deleteLast() {
        if (isEmpty()) return false;
        len--;
        if (!isEmpty()) {
            rear = (rear - 1 + cap) % cap;
        }
        return true;
    }

    int getFront() {
        return isEmpty() ? -1 : v[front];
    }

    int getRear() {
        return isEmpty() ? -1 : v[rear];
    }

    bool isEmpty() {
        return len == 0;
    }

    bool isFull() {
        return len == cap;
    }
};

int main() {
    setupConsole();
    std::cout << std::boolalpha;
    std::cout << "--- Завдання 3 (Deque): Дизайн замкнутої двубічної черги ---" << std::endl;

    MyCircularDeque dq(3);
    std::cout << "insertLast(1): " << dq.insertLast(1) << std::endl;
    std::cout << "insertLast(2): " << dq.insertLast(2) << std::endl;
    std::cout << "insertFront(3): " << dq.insertFront(3) << std::endl;
    std::cout << "insertFront(4): " << dq.insertFront(4) << std::endl;
    std::cout << "getRear(): " << dq.getRear() << std::endl;
    std::cout << "isFull(): " << dq.isFull() << std::endl;
    std::cout << "deleteLast(): " << dq.deleteLast() << std::endl;
    std::cout << "insertFront(4): " << dq.insertFront(4) << std::endl;
    std::cout << "getFront(): " << dq.getFront() << std::endl;

    return 0;
}