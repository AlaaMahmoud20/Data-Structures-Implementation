#pragma once
#include "ClsDynamicArray.h"

template<class T>
class ClsStackArr
{

private:
	ClsDynamicArray<T> _ArrList;

public :

	void Push(T value) {_ArrList.InserAtBegining(value);}
	void Pop()         {_ArrList.DeleteFirst();}
	void Clear()       {_ArrList.Clear();}
	bool Empty()	   { return Size() == 0; }
		


	void Print()
	{
		_ArrList.PrintList();
	}
	T Top()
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

