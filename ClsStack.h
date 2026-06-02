#pragma once

//#include"ClsDblLinkedList.h"
#include"ClsQueue.h"

template <class T>

class ClsStack:public ClsQueue<T>
{

public:

	
	void Push(T Item)
	{
		ClsQueue<T>::_MyList.InsertFirst(Item);
	}
	T Pop()
	{
		T Value= ClsQueue<T>::_MyList.GetFirstItem();
		ClsQueue<T>::_MyList.DeleteFirst();

		return Value;
	}
	T Top()
	{
		return ClsQueue<T>::_MyList.GetFirstItem();
	}
	T Button()
	{
		return ClsQueue<T>::_MyList.GetLastItem();
	}


};

