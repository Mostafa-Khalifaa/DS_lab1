#include "LinkedList.h"
#include <iostream>
using namespace std;

LinkedList::LinkedList() {
    head = nullptr;
    tail = nullptr;
}

LinkedList::~LinkedList() {
    Node* temp = head;
    while (temp != nullptr) {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }
}

void LinkedList::Add(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->next = nullptr;
    newNode->prev = nullptr;

    if (head == nullptr) {
        head = newNode;
        tail = newNode;
    } else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

void LinkedList::Display() {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void LinkedList::Remove(int data) {
    Node* temp = head;

    while (temp != nullptr) {
        if (temp->data == data) {
            if (temp == head) {
                head = temp->next;
                if (head != nullptr) {
                    head->prev = nullptr;
                }
            } else if (temp == tail) {
                tail = temp->prev;
                if (tail != nullptr) {
                    tail->next = nullptr;
                }
            } else {
                temp->prev->next = temp->next;
                temp->next->prev = temp->prev;
            }
            delete temp;
            return;
        }
        temp = temp->next;
    }
}

void LinkedList::InsertAfter(int data, int afterData) {
    Node* temp = head;

    while (temp != nullptr) {
        if (temp->data == afterData) {
            Node* newNode = new Node();
            newNode->data = data;
            newNode->next = temp->next;
            newNode->prev = temp;

            if (temp->next != nullptr) {
                temp->next->prev = newNode;
            } else {
                tail = newNode;
            }
            temp->next = newNode;
            return;
        }
        temp = temp->next;
    }
}

void LinkedList::InsertBefore(int data, int beforeData) {
    Node* temp = head;

    while (temp != nullptr) {
        if (temp->data == beforeData) {
            Node* newNode = new Node();
            newNode->data = data;
            newNode->next = temp;
            newNode->prev = temp->prev;

            if (temp->prev != nullptr) {
                temp->prev->next = newNode;
            } else {
                head = newNode;
            }
            temp->prev = newNode;
            return;
        }
        temp = temp->next;
    }
}

int LinkedList::GetCount() {
    int count = 0;
    Node* temp = head;

    while (temp != nullptr) {
        count++;
        temp = temp->next;
    }
    return count;
}

int LinkedList::GetDataByIndex(int index) {
    Node* temp = head;
    int i = 0;

    while (temp != nullptr) {
        if (i == index) {
            return temp->data;
        }
        i++;
        temp = temp->next;
    }
    return -1;
}

void LinkedList::RemoveALL(int data) {
    Node* temp = head;

    while (temp != nullptr) {
        Node* nextNode = temp->next;

        if (temp->data == data) {
            if (temp == head) {
                head = temp->next;
                if (head != nullptr) {
                    head->prev = nullptr;
                }
            } else if (temp == tail) {
                tail = temp->prev;
                if (tail != nullptr) {
                    tail->next = nullptr;
                }
            } else {
                temp->prev->next = temp->next;
                temp->next->prev = temp->prev;
            }
            delete temp;
        }
        temp = nextNode;
    }
}
