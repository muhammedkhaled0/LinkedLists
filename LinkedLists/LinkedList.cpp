#include "LinkedList.h"
#include<cassert>
template<class T>
Node<T>::Node() {
	next = NULL;
}
template<class T>
Node<T>::Node(T value) {
	next = NULL;
	data = value;
}

template <class T>
LinkedList<T>::LinkedList() {
	head = tail = NULL;
	count = 0;
}

template <class T>
int LinkedList<T>::length() {
	return count;
}
template <class T>
void LinkedList<T>::append(T value) {
	Node<T>* newNode=new Node<T>(value);
	if (count == 0) head = tail = newNode;
	else {
		tail->next = newNode;
		tail = newNode;
	}
	count++;
}

template <class T>
T LinkedList<T>::at(int pos) {
	assert(pos<count && pos>=0);
	Node<T>* temp=head;
	for (int i=0; i < pos; i++) {
		temp = temp->next;
	}
	return temp->data;
}

template <class T>
void LinkedList<T>::insertAt(int pos,T value) {
	assert(pos >= 0 && pos <= count);
	Node<T>* newNode = new Node<T>(value);
	if (pos == 0 && count == 0) {
		head=tail = newNode;
	}
		else if (pos == 0) {

			newNode->next = head;
			head = newNode;
	}
		else if (pos < count) {
			Node<T>* temp = head;
			for (int i = 0; i < pos-1; i++) {
				temp = temp->next;
			}
			newNode->next = temp->next;
			temp->next = newNode;
		}
		else if(pos==count){
			tail->next = newNode;
			tail = newNode;
			newNode->next = NULL;
		}
		count++;

}

template <class T>
void LinkedList<T>::deleteAt(int pos) {
	assert(pos<count && pos>=0);
	Node<T>* temp = head;

	if (pos == 0) {
		head = head->next;
		delete temp;
		count--;
		if (head == NULL)
			tail = NULL;
		return;
	}

	else {
		for (int i = 0; i < pos - 1; i++) {
			temp = temp->next;
		}
	}
	Node<T>* del = temp->next;
	temp->next = del->next;
	if (del == tail)
		tail = temp;
	count--;
	delete del;
}
template<class T>
LinkedList<T>::~LinkedList(void) {
	while (count != 0)
		deleteAt(0);
}

