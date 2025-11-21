#include <iostream>
#include "doublyLinkedList.h"

int main() {
    DoublyLinkedList<int> list;

    std::cout << "Adding 10, 20 at beginning..." << std::endl;
    list.addAtBeginning(10);
    list.addAtBeginning(20);
    list.print();

    std::cout << "Adding 30, 40 at end..." << std::endl;
    list.addAtEnd(30);
    list.addAtEnd(40);
    list.print();

    std::cout << "Removing first..." << std::endl;
    list.removeFirst();
    list.print();

    std::cout << "Removing last..." << std::endl;
    list.removeLast();
    list.print();

    std::cout << "List length: " << list.length() << std::endl;

    return 0;
}