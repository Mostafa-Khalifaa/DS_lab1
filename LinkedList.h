#ifndef LINKEDLIST_H_INCLUDED
#define LINKEDLIST_H_INCLUDED

class Node {
public:
    int data;
    Node* next;
    Node* prev;
};

class LinkedList {
private:
    Node* head;
    Node* tail;

public:
    LinkedList();
    ~LinkedList();

    void Add(int data);
    void Display();
    void Remove(int data);
    void InsertAfter(int data, int afterData);
    void InsertBefore(int data, int beforeData);
    int GetCount();
    int GetDataByIndex(int index);
    void RemoveALL(int data);
};

#endif
