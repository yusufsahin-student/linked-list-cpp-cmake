#include "LinkedList.h"

// Liste oluþturma
LinkedList::LinkedList() {
    head = nullptr;
    size = 0;
}

// Liste silme (güvenli)
LinkedList::~LinkedList() {
    while (head != nullptr) {
        pop_front();
    }
}

// Baþa eleman ekleme
void LinkedList::push_front(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    size++;
}

// Baþtan eleman çýkarma
void LinkedList::pop_front() {
    if (head == nullptr) return;

    Node* temp = head;
    head = head->next;
    delete temp;
    size--;
}

// Sona eleman ekleme
void LinkedList::push_back(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
    }
    else {
        Node* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = newNode;
    }
    size++;
}

// Sondan eleman çýkarma
void LinkedList::pop_back() {
    if (head == nullptr) return;

    if (head->next == nullptr) {
        delete head;
        head = nullptr;
    }
    else {
        Node* current = head;
        while (current->next->next != nullptr) {
            current = current->next;
        }
        delete current->next;
        current->next = nullptr;
    }
    size--;
}

// Seçilen elemaný okuma
int LinkedList::get(int index) const {
    if (index < 0 || index >= size) {
        return -1;
    }

    Node* current = head;
    for (int i = 0; i < index; i++) {
        current = current->next;
    }
    return current->data;
}

// Eleman sayýsý
int LinkedList::getSize() const {
    return size;
}
