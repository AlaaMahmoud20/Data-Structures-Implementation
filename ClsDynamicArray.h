#pragma once
template<class T>

class ClsDynamicArray
{
private:
	int _Capacity;
	int _Size;
	T* _Array;


	void _ReSize(int NewCapacity)
	{
		if (NewCapacity < 0) NewCapacity = 0;
		if (NewCapacity == _Capacity) return;

		T* TempArray = (NewCapacity > 0) ? new T[NewCapacity] : nullptr;

		int ItemsToCopy = (NewCapacity < _Size) ? NewCapacity : _Size;
		for (int i = 0; i < ItemsToCopy; i++)
		{
			TempArray[i] = _Array[i];
		}

		delete[]_Array;

		_Capacity = NewCapacity;
		_Array = TempArray;

		_Size = ItemsToCopy;

	}


public:
	ClsDynamicArray(int IntialCapacity = 0)
	{
		if (IntialCapacity < 0) IntialCapacity = 0;

		_Size = 0;
		_Capacity = IntialCapacity;

		if (_Capacity == 0);
		{
			_Array = nullptr;
		}
		_Array = new T[_Capacity];
	}
	~ClsDynamicArray()
	{
		delete[] _Array;
	}

	bool SetItem(int Index, T Value)
	{
		if (Index<0 || Index>=_Size) return false;

		_Array[Index] = Value;
		return true;
	}
	void PushBack(T Value)
	{
		if (_Size == _Capacity)
		{
			_ReSize(_Capacity == 0 ? 10 : _Capacity * 2);
		}
		_Array[_Size] = Value;
		_Size++;
	}


	int Capacity()
	{
		return _Capacity;
	}
	bool IsEmpty()
	{
		return _Size == 0;
	}

	int Size()
	{
		return _Size;
	}
	void PrintList()
	{
		for (int i = 0; i < _Size; i++)
		{
			cout << _Array[i] << " ";
		}
	}

	T GetItemByIndex(int Index)
	{
		return _Array[Index];
	}




	void Clear()
	{
		delete[] _Array;
		_Array = nullptr;
		_Size = _Capacity =  0;
	}

	void Reverse()
	{
		
		int temp = 0;
		for (int Left = 0, Right = _Size - 1; Left < Right; Left++, Right--)
		{
			temp = _Array[Left];
			_Array[Left] = _Array[Right];
			_Array[Right] = temp;
		}

	}

	bool DeleteItemAtIndex(int Index)
	{
		// 1. Guard Rail: Catch negative numbers or indices outside the valid range
		if (Index < 0 || Index >= _Size) return false;

		// 2. Shift all elements to the left to close the gap
		for (int i = Index; i < _Size - 1; i++)
		{
			_Array[i] = _Array[i + 1];
		}

		// 3. Decrease the active size
		_Size--;

		// 4. Memory Optimization: Shrink the capacity if it's mostly empty
		if (_Size <= _Capacity / 4 && _Capacity > 4)
		{
			_ReSize(_Capacity / 2);
		}

		return true;
	}


	bool InsertAt(int Index, T value)
	{
		// 1. Guard Rail: Perfect!
		if (Index < 0 || Index > _Size) return false;

		// 2. Capacity Check: Perfect!
		if (_Size == _Capacity)
		{
			_ReSize(_Capacity == 0 ? 10 :_Capacity * 2);
		}

		// 3. Shift elements to the right (Walking BACKWARD)
		// We start at _Size and stop right AFTER we pass the target Index
		for (int i = _Size; i > Index; i--)
		{
			_Array[i] = _Array[i - 1];
		}

		// 4. Drop the value in ONLY AFTER the shifting is 100% complete
		_Array[Index] = value;

		// 5. Increase the active size
		_Size++;

		return true;
	}

	bool InserAtBegining(T value)
	{
		return InsertAt(0, value);
	}
	bool InserAtEnd(T value)
	{
		return InsertAt(_Size, value);
	}
	bool InserAfter(int Index,T value)
	{
		return InsertAt(Index+1, value);
	}
	bool InserBefore(int Index, T value)
	{
		return InsertAt(Index-1, value);
	}

	bool DeleteFirst()
	{
		return DeleteItemAtIndex(0);
	}

	bool DeleteLast()
	{
		return DeleteItemAtIndex(_Size - 1);
	}



	int LastIndex()
	{
		if (_Size == 0) return -1;
		return _Size - 1;
	}

	T LastItem()
	{
		if (_Size == 0) return T{}; // Returns a safe default value if empty
		return _Array[LastIndex()];
	}

	int FirstIndex()
	{
		if (_Size == 0) return -1;
		return 0;
	}

	T FirstItem()
	{
		if (_Size == 0) return T{}; // Returns a safe default value if empty
		return _Array[0];
	}

	int FindIndexWithItem(T value)
	{
		// Simple, clean, and covers every single index from 0 to the end safely
		for (int i = 0; i < _Size; i++)
		{
			if (_Array[i] == value)
			{
				return i;
			}
		}
		return -1;
	}

	bool DeleteItem(T value)
	{
		int IndexToDelete = FindIndexWithItem(value);
		//if (IndexToDelete == -1)return false;
		// Since DeleteItemAtIndex already safely handles 0, LastIndex, and -1,
		// we just pass the buck straight to it and return its result!
		return DeleteItemAtIndex(IndexToDelete);
	}
};

