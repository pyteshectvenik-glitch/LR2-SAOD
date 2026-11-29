#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif

void stackDemo();
void queueDemo();
void dequeDemo();
void listDemo();
void bstDemo();

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);   // чтобы русский текст в консоли не превращался в кракозябры
#endif
    int choice;
    while (true) {
        std::cout << "\n1 - Стек\n2 - Очередь\n3 - Дек\n4 - Связный список\n5 - Дерево (BST)\n0 - Выход\n> ";
        if (!(std::cin >> choice) || choice == 0) break;
        switch (choice) {
        case 1: stackDemo(); break;
        case 2: queueDemo(); break;
        case 3: dequeDemo(); break;
        case 4: listDemo();  break;
        case 5: bstDemo();   break;
        default: std::cout << "Нет такого пункта" << std::endl;
        }
    }
    return 0;
}
