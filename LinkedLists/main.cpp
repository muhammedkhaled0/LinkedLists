#include <iostream>
#include "LinkedList.cpp"

using namespace std;

int main() {

    LinkedList<int> list;
    list.append(10);
    list.append(20);
    list.append(30);
    cout << "after append: ";
    for (int i = 0; i < list.length(); i++)
        cout << list.at(i) << " ";
    cout << endl;
    list.insertAt(0, 5);
    cout << "after insertAt(0,5): ";
    for (int i = 0; i < list.length(); i++)
        cout << list.at(i) << " ";
    cout << endl;
    list.insertAt(2, 15);
    cout << "after insertAt(2,15): ";
    for (int i = 0; i < list.length(); i++)
        cout << list.at(i) << " ";
    cout << endl;
    list.insertAt(list.length(), 40);
    cout << "after insertAt(end,40): ";
    for (int i = 0; i < list.length(); i++)
        cout << list.at(i) << " ";
    cout << endl;
    list.deleteAt(0);
    cout << "after deleteAt(0): ";
    for (int i = 0; i < list.length(); i++)
        cout << list.at(i) << " ";
    cout << endl;
    list.deleteAt(2);
    cout << "after deleteAt(2): ";
    for (int i = 0; i < list.length(); i++)
        cout << list.at(i) << " ";
    cout << endl;
    list.deleteAt(list.length() - 1);
    cout << "after deleteAt(last): ";
    for (int i = 0; i < list.length(); i++)
        cout << list.at(i) << " ";
    cout << endl;

    return 0;
}