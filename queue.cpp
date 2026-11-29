#include <iostream>


class Queue {
    class Node {
    public:
        int data;
        Node* next;

        Node(int x) {
            data = x;
            next = nullptr;
        }
    };

    Node* head;
    Node* tail;
    int count;

public:
    Queue() {
        head = nullptr;
        tail = nullptr;
        count = 0;
    }

    ~Queue() {
        while (!empty()) dequeue();
    }

    bool empty() {
        return head == nullptr;
    }

    int size() {
        return count;
    }

    void enqueue(int x) {
        Node* node = new Node(x);
        if (empty()) head = node;
        else tail->next = node;
        tail = node;
        count++;
    }

    int dequeue() {
        if (empty()) {
            std::cout << "Очередь пуста" << std::endl;
            return -1;
        }
        Node* node = head;
        int x = node->data;
        head = head->next;
        if (head == nullptr) tail = nullptr;
        delete node;
        count--;
        return x;
    }

    int front() {
        if (empty()) return -1;
        return head->data;
    }
};

void queueDemo() {
    Queue q;
    for (int i = 1; i <= 10; i++) q.enqueue(i);
    while (!q.empty()) std::cout << q.dequeue() << " ";
    std::cout << std::endl;
}
