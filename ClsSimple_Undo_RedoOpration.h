#pragma once
#include"ClsStackArr.h"
//using namespace std;

template<class T>
class ClsSimple_Undo_RedoOpration
{
private:
	ClsStackArr<T>_Uindo;
	ClsStackArr<T>_Redo;
	T _Value;
public:

	void SetValue(T value)
	{
		_Uindo.Push(_Value);
		_Value = value;
	}

	T GetValue()
	{
		return _Value;
	}
	_declspec(property(get = GetValue, put = SetValue))T Value;


	void Undo()
	{
		if (!_Uindo.Empty())
		{

			_Redo.Push(_Value);
			_Value = _Uindo.Top();
			_Uindo.Pop();

		}
	}

	void Redo()
	{
		if (!_Redo.Empty())
		{
			_Uindo.Push(_Value);
			_Value = _Redo.Top();
			_Redo.Pop();

		}

	}

};

