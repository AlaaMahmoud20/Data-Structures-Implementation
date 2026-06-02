#pragma once


#include"ClsDynamicArray.h"


template<class T>
class ClsQueueArr
{

private:
	ClsDynamicArray<T> _ArrList;

public: 
	
	void Push(T Item)
	{
		_ArrList.PushBack( Item);
	}

	void Pop()
	{
		_ArrList.DeleteFirst();
	}

	void Clear()
	{
		_ArrList.Clear();
	}

	void Print()
	{
		_ArrList.PrintList();
	}
	T Front()
	{
		return _ArrList.FirstItem();
	}

	T Back()
	{
		return _ArrList.LastItem();
	}

	int Size()
	{
		return _ArrList.Size();
	}

};

