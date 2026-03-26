#include "LinkedList.h"

template<class T>
Node<T>::Node() : data(T()), next(nullptr) {}

template<class T>
Node<T>::Node(T value) : data(value), next(nullptr) {}

template<class T>
LinkedList<T>::LinkedList() : head(nullptr), tail(nullptr), count(0) {}

template<class T>
LinkedList<T>::~LinkedList() {
    while (count > 0) deleteAt(0);
}

template<class T>
int LinkedList<T>::length() {
    return count;
}

template<class T>
void LinkedList<T>::append(T value) {
    Node<T>* newNode = new Node<T>(value);
    if (count == 0)
        head = tail = newNode;
    else {
        tail->next = newNode;
        tail = newNode;
    }
    count++;
}

template<class T>
T LinkedList<T>::at(int pos) {
    assert(pos >= 0 && pos < count);
    Node<T>* temp = head;
    for (int i = 0; i < pos; i++)
        temp = temp->next;
    return temp->data;
}

template<class T>
void LinkedList<T>::insertAt(int pos, T value) {
    assert(pos >= 0 && pos <= count);
    Node<T>* newNode = new Node<T>(value);

    if (pos == 0) {
        newNode->next = head;
        head = newNode;
        if (count == 0) tail = newNode;
    } else {
        Node<T>* temp = head;
        for (int i = 0; i < pos - 1; i++)
            temp = temp->next;
        newNode->next = temp->next;
        temp->next = newNode;
        if (pos == count) tail = newNode;
    }
    count++;
}

template<class T>
void LinkedList<T>::deleteAt(int pos) {
    assert(pos >= 0 && pos < count);
    Node<T>* temp = head;

    if (pos == 0) {
        head = head->next;
        delete temp;
        if (--count == 0) tail = nullptr;
        return;
    }

    for (int i = 0; i < pos - 1; i++)
        temp = temp->next;

    Node<T>* del = temp->next;
    temp->next = del->next;
    if (del == tail) tail = temp;
    delete del;
    count--;
}