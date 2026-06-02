#pragma once
#include"ClsNode.h"

template<class T>
class ClsDblLinkedList
{

private:

	class ClsNode
	{
	public:
		T data;
		ClsNode* next;
		ClsNode* prev;
	};

	int _Size;
	ClsNode* Head;
	ClsNode* Tail;

	ClsNode* _GetNodeByValue(const T& value)
	{
		// 0. Safety check: Is the list empty?
		if (Head == nullptr) return nullptr;

		// Case 1: Is it the very first node? (Instant O(1))
		if (Head->data == value) return Head;

		// Case 2: Is it the very last node? (Instant O(1))
		if (Tail->data == value) return Tail;

		// Case 3: It must be in the middle (Takes O(n) time)
		// Since we already checked Head, we can start our search at the second node
		ClsNode* current = Head->next;

		// Loop until we fall off the end of the list
		while (current != nullptr)
		{
			if (current->data == value)
			{
				return current; // We found the node! Return it.
			}
			current = current->next; // Move forward
		}

		// If the loop finishes and we never found it, return nullptr
		return nullptr;
	}
	ClsNode* _GetNodeByIndex(int index)
	{
		// 1. Safety Check: Make sure the index actually exists
		if (index < 0 || index >= _Size) return nullptr;

		ClsNode* current = nullptr;

		if (index < _Size / 2)
		{
			// 2. Start from Head and go forward
			current = Head;
			for (int i = 0; i < index; i++) {
				current = current->next;
			}
		}
		else
		{
			// 3. Start from Tail and go backward
			current = Tail;
			for (int i = _Size - 1; i > index; i--) {
				current = current->prev;
			}
		}

		return current;
	}
	ClsNode* _CreateNode(T value)
	{
		ClsNode* NewNode = new ClsNode();

		NewNode->data = value;
		NewNode->next = nullptr;
		NewNode->prev = nullptr;

		return NewNode;
	}



public:
	

	ClsDblLinkedList() : Head(nullptr) {};

	int Size()
	{
		return _Size;
	}
	bool IsEmpty()
	{
		return _Size == 0;

	}
	void Clear()
	{
		while (_Size > 0)
		{
			DeleteFirst();
		}
		
	}

	T GetFirstItem()
	{
		// It is up to the programmer to not call this on an empty list
		return Head->data;
	}

	T GetLastItem()
	{
		return Tail->data;
	}



	T GetItemByIndex(int Index)
	{
		ClsNode* Current = _GetNodeByIndex(Index);
		if (Current == nullptr) return NULL;

		return Current->data;
	}
	T GetItem(T Item)
	{
		ClsNode* Current = _GetNodeByValue(Item);
		if (Current == nullptr)return NULL;

		return Current->data;

	}

	bool UpdateItemByIndex(int Index, T NewItem)
	{
		ClsNode* Current = _GetNodeByIndex(Index);

		if (Current != nullptr)
		{
			Current->data = NewItem; 
			return true;
		}
		return false; // Stop if index is invalid

	}
	bool UpdateItemByValue(T OldValue, T NewValue)
	{
		ClsNode* Current = _GetNodeByValue(OldValue);

		if (Current != nullptr)
		{
			Current->data = NewValue;
			return true;
		}
			return false; // Stop if the old value doesn't exist

	}


	void InsertFirst(const T& value)
	{
		ClsNode* NewNode = _CreateNode(value);
		NewNode->next = Head;

		if (Head != nullptr)
		{
			// The list already has items
			Head->prev = NewNode;
		}
		else
		{
			// The list is empty
			Tail = NewNode;
		}

		// Always do these things, no matter what:
		Head = NewNode;
		_Size++;
	}
	void InsertBefore(ClsNode* Current, const T& value)
	{
		if (Current == nullptr)
			return;

		ClsNode* NewNode = _CreateNode(value);

		NewNode->next = Current;
		NewNode->prev = Current->prev;

		if (Current->prev != nullptr)
		{
			Current->prev->next = NewNode;
		}
		else
		{
			// Current was the head
			Head = NewNode;
		}

		Current->prev = NewNode;
		_Size++;

	}
	void InsertAtEnd(const T& value)
	{
		ClsNode* NewNode = _CreateNode(value);

		if (Head == nullptr)
		{
			// The list is empty
			Head = NewNode;
			Tail = NewNode;
		}
		else
		{
			// The list has items. 
			// Use Tail! Do not use a while loop.
			Tail->next = NewNode;
			NewNode->prev = Tail;
			Tail = NewNode;
		}

		// This runs for both cases
		_Size++;
	}


	void DeleteFirst()
	{
		if (Head == nullptr)return;

		ClsNode* Current = Head;
		Head = Current->next;

		if (Head!= nullptr)
		{
			Head->prev = nullptr;
		}
		else
		{
			Tail = Head;
		}

		delete Current;
		_Size--;
	}
	void DeleteLast()
	{
		if (Head == nullptr) return;

		// Always remember the node we want to destroy
		ClsNode* NodeToDelete = Tail;

		if (Head->next == nullptr)
		{
			// Case 1: Only one node
			Head = nullptr;
			Tail = nullptr;
		}
		else
		{
			// Case 2: Multiple nodes
			Tail = Tail->prev;   // Move Tail back to the second-to-last node
			Tail->next = nullptr; // Disconnect the old last node
		}

		// Delete the correct node and update size for both cases
		delete NodeToDelete;
		_Size--;
	}
	void DeleteNode(ClsNode* NodeToDelete)
	{
		// 1. Safety check
		if (Head == nullptr || NodeToDelete == nullptr) return;

		// 2. Is it the first node?
		if (NodeToDelete == Head)
		{
			DeleteFirst();
			return;
		}

		// 3. Is it the last node?
		if (NodeToDelete == Tail)
		{
			DeleteLast();
			return;
		}

		// 4. It is in the middle
		NodeToDelete->prev->next = NodeToDelete->next;
		NodeToDelete->next->prev = NodeToDelete->prev;

		delete NodeToDelete;
		_Size--;
	}

	void InsertAfterNode(ClsNode* Current, const T& value)
	{

		if (Current == nullptr) return;

		if (Current == Tail)
		{
			InsertAtEnd(value);
			return;
		}

		
		ClsNode* NewNode = _CreateNode(value);
		NewNode->next = Current->next;
		NewNode->prev = Current;

		Current->next->prev = NewNode;


		// Connect current node
		Current->next = NewNode;
		_Size++;

	}
	bool InsertAfterIndex(int index, const T& value)
	{
		ClsNode*Current = _GetNodeByIndex(index);
		if (Current != nullptr)
		{
			InsertAfterNode(Current, value);
			return true;
		}
		return false;

	}

	void Reverse()
	{
		ClsNode* temp = Tail;
		while (temp != nullptr)
		{
			cout << temp->data << " ";
			temp = temp->prev;
		}
	}

	void Display()
	{
		ClsNode* temp = Head;
		while (temp != nullptr)
		{
			cout << temp->data << " ";
			temp = temp->next;
		}
	}
};

