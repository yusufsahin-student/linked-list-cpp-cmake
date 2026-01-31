#include <iostream>
#include "LinkedList.h"

int main() {
    LinkedList list;   // Liste oluşturma

    list.push_front(10);
    list.push_front(20);
    list.push_back(30);
    list.push_back(40);

    std::cout << "Eleman sayisi: " << list.getSize() << std::endl;
    std::cout << "0. eleman: " << list.get(0) << std::endl;
    std::cout << "2. eleman: " << list.get(2) << std::endl;

    list.pop_front();
    list.pop_back();

    std::cout << "Yeni eleman sayisi: " << list.getSize() << std::endl;

    return 0;
}
