#ifndef LINKEDLIST_H
#define LINKEDLIST_H

struct Node {
    int data;
    Node* next;
};

class LinkedList {
private:
    Node* head;
    int size;

public:
    LinkedList();              // Liste oluþturma
    ~LinkedList();             // Liste silme

    void push_front(int);      // Baþa ekleme
    void pop_front();          // Baþtan çýkarma

    void push_back(int);       // Sona ekleme
    void pop_back();           // Sondan çýkarma

    int get(int index) const;  // Seçilen elemaný okuma
    int getSize() const;       // Eleman sayýsý
};

#endif
