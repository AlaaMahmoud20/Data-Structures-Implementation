#pragma once
#include"ClsDblLinkedList.h"

template <class T>
class ClsQueue
{
protected:
	// Create an instance of your finished list inside the Queue

public:

	ClsDblLinkedList<T> _MyList;


	T GetItemByIndex(int Index)
	{
		T Value = _MyList.GetItemByIndex(Index);
		return Value;
	}
	
	bool UpdateItemByIndex(int Index,T NewValue)
	{
		return _MyList.UpdateItemByIndex(Index, NewValue);
	}

	bool UpdateItemByValue( T OldValue,T NewValue)
	{
		return _MyList.UpdateItemByValue(OldValue, NewValue);
	}

	void Reverse()
	{
		_MyList.Reverse();
	}

	void InsertAtFront(T value)
	{
		_MyList.InsertFirst(value);
	}

	void InsertAtBack(T value)
	{
		_MyList.InsertAtEnd(value);
	}

	bool InsertAfterIndex(int Index,T NewValue)
	{
		return _MyList.InsertAfterIndex(Index, NewValue);
	}

	// Push adds to the back of the line
	void Push(const T& value)
	{
		_MyList.InsertAtEnd(value);
	}

	// Pop removes from the front of the line
	T Pop()
	{
		T Value = _MyList.GetFirstItem();

		_MyList.DeleteFirst();
		return Value;
	}
	T Peek()
	{
		return _MyList.GetFirstItem();
	}

	T Back()
	{
		return _MyList.GetLastItem();
	}
	// You can even easily check the size!
	int Size()
	{
		return _MyList.Size(); // Assuming you have a getter for _Size
	}
	bool IsEmpty()
	{
		return _MyList.IsEmpty();
	}
	void Clear()
	{
		_MyList.Clear();
	}
};




























/*



class Queue
{
public:

	Queue()
	{
		front = tail = NULL;
	}
	bool IsEmpty()
	{
		return front == NULL && tail == NULL;
	}
	void enqueue(int item)
	{
		Node* newNode = new Node();
		newNode->value = item;
		if (IsEmpty())
		{
			front = tail = newNode;
		}
		else
		{
			tail->next = newNode;
			tail = newNode;
		}
	}
	void display()
	{
		if (IsEmpty())cout << "queue is empty";
		else
		{
			Node* temp = front;
			while (temp != NULL)
			{
				cout << temp->value << " ";
				temp = temp->next;
			}
		}
		cout << endl;
	}
	int dequeue()
	{
		int delvalue = -1;
		if (IsEmpty())
		{
			cout << "queue is empty";
		}
		else if (front == tail)
		{
			delete front;
			front = tail = NULL;
		}
		else
		{
			Node* temp = front;
			front = front->next;
			delvalue = temp->value;
			delete temp;
		}
	   return delvalue;
	}
	int getFront()
	{
		return front->value;
	}
	int getrear()
	{
		return tail->value;
	}
	int getCount()
	{
		short count = 0;
		Node* temp = front;
		while (temp != NULL)
		{
			count++;
			temp = temp->next;
		}
		return count;
	}
	bool IsFound(int item)
	{
		bool IsFound = false;
		Node* temp = front;
		while (temp != NULL)
		{
			if (temp->value == item)
			{
				IsFound = true;
				break;
			}
			temp = temp->next;
		}
		return IsFound;
	}
	void Clear()
	{
		while (!IsEmpty())
		{
			dequeue();
		}
	}
};



#define MaxSize 4

class queueArray {
	int front;
	int tail;
	int array[MaxSize];
public:
	queueArray() {
		front = -1;
		tail = -1;
	}

	bool isEmpty() {
		return front == -1 && tail == -1;
	}

	bool isFull() {
		return tail == MaxSize - 1;
	}

	void enqueue(int item) {
		if (isFull()) {
			cout << "queue is full\n";
		}
		else {
			if (isEmpty()) {
				front = tail = 0;
			}
			else {
				tail++;
			}
			array[tail] = item;
		}
	}

	void dequeue() {
		if (isEmpty()) {
			cout << "queue is empty\n";
		}
		else if (front == tail) {
			front = tail = -1;  // queue becomes empty
		}
		else {
			front++; // move front forward
		}
	}

	void display() {
		if (isEmpty()) {
			cout << "queue is empty\n";
		}
		else {
			for (int i = front; i <= tail; i++) {
				cout << array[i] << " ";
			}
			cout << "\n";
		}
	}
};

class CicularQueue
{
private:
	int front;
	int tail;
	int length;
	int arr[MaxSize];
public:
	CicularQueue()
	{
		front = 0;
		tail = MaxSize - 1;
		length = 0;
	}
	bool IsEmpty()
	{
		return length == 0;
	}
	bool IsFull()
	{
		return length == MaxSize;
	}
	void InQueue(int item)
	{
		if (IsFull())cout << "Queue is Full";
		else
		{
			tail = (tail + 1) % MaxSize;
			arr[tail] = item;
			length++;
		}
	}
	void DeQueue()
	{
		if (IsEmpty())cout << "the Queue is empty";
		else
		{
			front = (front + 1) % MaxSize;
			length--;
		}
	}

	int getFront()
	{
		assert(!IsEmpty());
		return arr[front];
	}
	int getTail()
	{
		assert(!IsEmpty());
		return arr[tail];
	}
	void DisPlay()
	{
		for (int i = front; i != tail + 1; i = (i + 1) % MaxSize)
		{
			cout << arr[i] << " ";
		}
	}
};

class Deque
{
private:
	int front;
	int tail;

	int arr[MaxSize];
public:
	Deque()
	{
		front = -1;
		tail = - 1;
	}
	bool IsEmpty()
	{
		return front == -1 && tail == -1;
	}
	bool IsFull()
	{
		return (front = 0 && tail == MaxSize - 1) || (front == tail + 1);
	}

	void InsertAtTail(int item)
	{
		if (IsFull())
		{
			cout << "the deque is full";
			return;
		}
		if (IsEmpty())
		{
			front = tail = 0;
		}
		else if (tail = MaxSize - 1)
		{
			tail = 0;
		}
		else
		{
			tail += tail;
		}
		arr[tail] = item;

	}
	void InsertAtFront(int item)
	{
		if (IsFull())
		{
			cout << "the deque is full";
			return;
		}
		if (IsEmpty())
		{
			front = tail = 0;
		}
		else if (front == 0)
		{
			front = MaxSize - 1;
		}
		else
		{
			front -= front;
		}
		arr[front] = item;
	}
	void DeleteAtoFront()
	{
		if (IsEmpty())
		{
			cout << "the deque is empty";
			return;
		}
		if (front == tail)
		{
			front == tail == -1;
		}
		else if(front==MaxSize-1)
		{
			front == 0;
		}
		else
		{
			front += front;
		}

	}
	void DeleteAtoTail()
	{
		if (IsEmpty())
		{
			cout << "the deque is empty";
			return;
		}
		if (front == tail)
		{
			front == tail == -1;
		}
		else if (tail ==0)
		{
			tail == MaxSize-1;
		}
		else
		{
			tail -= tail;
		}

	}
};










*/