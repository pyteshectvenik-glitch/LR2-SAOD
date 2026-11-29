#include <iostream>


class BST {
    class Node {
    public:
        int key;
        Node* left;
        Node* right;

        Node(int x) {
            key = x;
            left = nullptr;
            right = nullptr;
        }
    };

    Node* root;
    int count;

    Node* removeNode(Node* node, int x) {
        if (node == nullptr) return nullptr;
        if (x < node->key) {
            node->left = removeNode(node->left, x);
        }
        else if (x > node->key) {
            node->right = removeNode(node->right, x);
        }
        else {
            if (node->left == nullptr) {
                Node* child = node->right;
                delete node;
                count--;
                return child;
            }
            if (node->right == nullptr) {
                Node* child = node->left;
                delete node;
                count--;
                return child;
            }
            Node* m = node->right;
            while (m->left != nullptr) m = m->left;
            node->key = m->key;
            node->right = removeNode(node->right, m->key);
        }
        return node;
    }

    void inorder(Node* node) {
        if (node == nullptr) return;
        inorder(node->left);
        std::cout << node->key << " ";
        inorder(node->right);
    }

    void destroy(Node* node) {
        if (node == nullptr) return;
        destroy(node->left);
        destroy(node->right);
        delete node;
    }

public:
    BST() {
        root = nullptr;
        count = 0;
    }

    ~BST() {
        destroy(root);
    }

    bool empty() {
        return root == nullptr;
    }

    int size() {
        return count;
    }

    void insert(int x) {
        Node* node = new Node(x);
        if (root == nullptr) {
            root = node;
            count++;
            return;
        }
        Node* cur = root;
        while (true) {
            if (x == cur->key) {
                delete node;
                return;
            }
            if (x < cur->key) {
                if (cur->left == nullptr) {
                    cur->left = node;
                    break;
                }
                cur = cur->left;
            }
            else {
                if (cur->right == nullptr) {
                    cur->right = node;
                    break;
                }
                cur = cur->right;
            }
        }
        count++;
    }

    bool find(int x) {
        Node* cur = root;
        while (cur != nullptr) {
            if (x == cur->key) return true;
            cur = (x < cur->key) ? cur->left : cur->right;
        }
        return false;
    }

    void remove(int x) {
        root = removeNode(root, x);
    }

    void print() {
        inorder(root);
        std::cout << std::endl;
    }
};

void bstDemo() {
    BST t;
    int a[] = { 50, 30, 70, 20, 40, 60, 80, 35, 45 };
    for (int x : a) t.insert(x);
    t.print();
    std::cout << t.find(60) << " " << t.find(65) << std::endl;
    t.remove(20);
    t.remove(30);
    t.remove(70);
    t.print();
    std::cout << t.size() << std::endl;
}
