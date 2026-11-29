#include <iostream>


class Deque {
    class Node {
    public:
        int data;
        Node* prev;
        Node* next;

        Node(int x) {
            data = x;
            prev = nullptr;
            next = nullptr;
        }
    };

    Node* head;
    Node* tail;
    int count;

public:
    Deque() {
        head = nullptr;
        tail = nullptr;
        count = 0;
    }

    ~Deque() {
        while (!empty()) popFront();
    }

    bool empty() {
        return head == nullptr;
    }

    int size() {
        return count;
    }

    void pushFront(int x) {
        Node* node = new Node(x);
        if (empty()) {
            head = tail = node;
        }
        else {
            node->next = head;
            head->prev = node;
            head = node;
        }
        count++;
    }

    void pushBack(int x) {
        Node* node = new Node(x);
        if (empty()) {
            head = tail = node;
        }
        else {
            node->prev = tail;
            tail->next = node;
            tail = node;
        }
        count++;
    }

    int popFront() {
        if (empty()) {
            std::cout << "Дек пуст" << std::endl;
            return -1;
        }
        Node* node = head;
        int x = node->data;
        head = head->next;
        if (head == nullptr) tail = nullptr;
        else head->prev = nullptr;
        delete node;
        count--;
        return x;
    }

    int popBack() {
        if (empty()) {
            std::cout << "Дек пуст" << std::endl;
            return -1;
        }
        Node* node = tail;
        int x = node->data;
        tail = tail->prev;
        if (tail == nullptr) head = nullptr;
        else tail->next = nullptr;
        delete node;
        count--;
        return x;
    }

    int front() {
        if (empty()) return -1;
        return head->data;
    }

    int back() {
        if (empty()) return -1;
        return tail->data;
    }
};

void dequeDemo() {
    Deque d;
    for (int i = 1; i <= 5; i++) d.pushBack(i);
    for (int i = 10; i <= 50; i += 10) d.pushFront(i);
    std::cout << d.front() << " " << d.back() << std::endl;
    while (!d.empty()) std::cout << d.popBack() << " ";
    std::cout << std::endl;
}
