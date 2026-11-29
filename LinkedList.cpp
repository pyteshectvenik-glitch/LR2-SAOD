#include <iostream>


class LinkedList {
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
    LinkedList() {
        head = nullptr;
        tail = nullptr;
        count = 0;
    }

    ~LinkedList() {
        while (head != nullptr) {
            Node* node = head;
            head = head->next;
            delete node;
        }
    }

    bool empty() {
        return head == nullptr;
    }

    int size() {
        return count;
    }

    void pushFront(int x) {
        Node* node = new Node(x);
        node->next = head;
        head = node;
        if (tail == nullptr) tail = node;
        count++;
    }

    void pushBack(int x) {
        Node* node = new Node(x);
        if (empty()) head = node;
        else tail->next = node;
        tail = node;
        count++;
    }

    bool find(int x) {
        for (Node* cur = head; cur != nullptr; cur = cur->next)
            if (cur->data == x) return true;
        return false;
    }

    bool remove(int x) {
        Node* prev = nullptr;
        Node* cur = head;
        while (cur != nullptr && cur->data != x) {
            prev = cur;
            cur = cur->next;
        }
        if (cur == nullptr) return false;
        if (prev == nullptr) head = cur->next;
        else prev->next = cur->next;
        if (cur == tail) tail = prev;
        delete cur;
        count--;
        return true;
    }

    void print() {
        for (Node* cur = head; cur != nullptr; cur = cur->next)
            std::cout << cur->data << " ";
        std::cout << std::endl;
    }
};

void listDemo() {
    LinkedList list;
    for (int i = 1; i <= 6; i++) list.pushBack(i);
    list.pushFront(0);
    list.print();
    list.remove(3);
    list.remove(0);
    list.remove(6);
    list.print();
    std::cout << list.find(4) << " " << list.find(3) << std::endl;
}
