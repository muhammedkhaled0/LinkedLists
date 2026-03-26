#pragma once
template <class T>
class Node
{
public:
	Node<T>* next;
	T data;
	Node();
	Node(T val);
};
template <class T>
class LinkedList
{
private:
	int count = 0;
	Node<T>* head;
	Node<T>* tail;

public:
	LinkedList();
	int length();
	void append(T);
	T at(int);
	void insertAt(int, T);
	void deleteAt(int);
	~LinkedList(void);
};

