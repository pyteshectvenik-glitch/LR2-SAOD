#include <iostream>

class Stack {
    class Node {
    public:
        int data;
        Node* next;

        Node(int x) {
            data = x;
            next = nullptr;
        }
    };

    Node* top;
    int count;

public:
    Stack() {
        top = nullptr;
        count = 0;
    }

    ~Stack() {
        while (!empty()) pop();
    }

    bool empty() {
        return top == nullptr;
    }

    int size() {
        return count;
    }

    void push(int x) {
        Node* node = new Node(x);
        node->next = top;
        top = node;
        count++;
    }

    int pop() {
        if (empty()) {
            std::cout << "Стек пуст" << std::endl;
            return -1;
        }
        Node* node = top;
        int x = node->data;
        top = top->next;
        delete node;
        count--;
        return x;
    }

    int peek() {
        if (empty()) return -1;
        return top->data;
    }
};

void stackDemo() {
    Stack s;
    for (int i = 1; i <= 10; i++) s.push(i);
    while (!s.empty()) std::cout << s.pop() << " ";
    std::cout << std::endl;
}
