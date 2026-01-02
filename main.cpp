#include <iostream>
#include "LinkedList.h"
using namespace std;

int main() {
    LinkedList list;

    list.Add(10);
    list.Add(20);
    list.Add(30);
    list.Add(40);

    cout << "List: ";
    list.Display();

    list.InsertAfter(25, 20);
    cout << "After inserting 25 after 20: ";
    list.Display();

    list.InsertBefore(5, 10);
    cout << "After inserting 5 before 10: ";
    list.Display();

    cout << "Number of nodes: " << list.GetCount() << endl;

    cout << "Data at index 2: " << list.GetDataByIndex(2) << endl;

    list.Remove(25);
    cout << "After removing 25: ";
    list.Display();

    list.Add(30);
    list.Add(30);
    cout << "After adding two 30s: ";
    list.Display();

    list.RemoveALL(30);
    cout << "After removing all 30s: ";
    list.Display();

    return 0;
}
