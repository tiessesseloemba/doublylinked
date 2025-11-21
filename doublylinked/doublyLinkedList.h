#pragma once
#include <iostream>

template<typename T>
struct Node {
    T data;
    Node* next;
    Node* prev;

    Node(const T& value) : data(value), next(nullptr), prev(nullptr) {}
};

template<typename T>
class DoublyLinkedList {
private:
    Node<T>* head;
    Node<T>* tail;
    int count;

public:
    // Constructor
    DoublyLinkedList() : head(nullptr), tail(nullptr), count(0) {}

    // Destructor
    ~DoublyLinkedList() {
        Node<T>* cur = head;
        while (cur != nullptr) {
            Node<T>* temp = cur;
            cur = cur->next;
            delete temp;
        }
    }

    // Add at beginning
    void addAtBeginning(const T& value) {
        Node<T>* newNode = new Node<T>(value);

        if (head == nullptr) {
            head = tail = newNode;
        }
        else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
        count++;
    }

    // Add at end
    void addAtEnd(const T& value) {
        Node<T>* newNode = new Node<T>(value);

        if (tail == nullptr) {
            head = tail = newNode;
        }
        else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        count++;
    }

    // Remove first
    void removeFirst() {
        if (head == nullptr) {
            std::cout << "List is empty - cannot remove first element\n";
            return;
        }

        Node<T>* toDelete = head;

        if (head == tail) { // one element
            head = tail = nullptr;
        }
        else {
            head = head->next;
            head->prev = nullptr;
        }

        delete toDelete;
        count--;
    }

    // Remove last
    void removeLast() {
        if (tail == nullptr) {
            std::cout << "List is empty - cannot remove last element\n";
            return;
        }

        Node<T>* toDelete = tail;

        if (head == tail) { // one element
            head = tail = nullptr;
        }
        else {
            tail = tail->prev;
            tail->next = nullptr;
        }

        delete toDelete;
        count--;
    }

    // Print elements
    void print() const {
        Node<T>* cur = head;
        while (cur != nullptr) {
            std::cout << cur->data << " ";
            cur = cur->next;
        }
        std::cout << std::endl;
    }

    // Return length
    int length() const {
        return count;
    }
}; 
