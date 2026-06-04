#include<iostream>
using namespace std;

#include"ClsDblLinkedList.h"
#include"ClsQueue.h"
#include"ClsStack.h"
#include"ClsDynamicArray.h"
#include"ClsQueueArr.h"
#include"ClsStackArr.h"
#include"ClsString.h"


int main() {


	

	ClsSimple_Undo_RedoOpration<int> Q;
	cout << "Intial value = " << Q.Value << "\n";

	Q.Value = 1;
	cout << "First Value = " << Q.Value << "\n";
	Q.Value = 2;
	cout << "Second Value = " << Q.Value << "\n";
	//Q.Value = 3;
	//cout << "thired Value = " <<Q.Value<<"\n";


	Q.Undo();

	cout << " value after undo1 becoum = " << Q.Value << "\n";
	Q.Undo();
	cout << " value after undo2 becoum = " << Q.Value << "\n";

	
	Q.Redo();

	cout << " value Redo1 undo becoum = " << Q.Value << "\n";
	Q.Redo();
	cout << " value Redo2 undo becoum = " << Q.Value << "\n";


	//Q.Push(1); 
	//Q.Push(2);
	//Q.Push(3);
	//Q.Push(4);
	//Q.Print();
	//Q.Pop();

	//cout << "\n";

	//Q.Print();

	//cout << "\nQueue Size:\n";
	//cout<<Q.Size();
	//cout << "\nfront:";

	//cout<<Q.Top();
	//cout << "\nBack:";

	//cout << Q.Back();

	/*Q.PushBack(2);
	Q.PushBack(3);
	Q.PushBack(4);
	Q.PushBack(5);*/

	//Array.PrintList();
	//cout << "\n";
	//cout<<"Size: "<<Array.Size() << "\n";

	//Array.InserAfter(0, 100);
	//Array.PrintList();
	//cout << "\n";
	//cout << "Size After insert after [0]: " << Array.Size() << "\n";

	//Array.InserBefore(0, 800);
	//Array.PrintList();
	//cout << "\n";
	//cout << "Size After insert Before [2]: " << Array.Size() << "\n";

	//Array.InserAtBegining( 400);
	//Array.PrintList();
	//cout << "\n";
	//cout << "Size After insert At Begining: " << Array.Size() << "\n";

	//Array.InserAtEnd(1000);
	//Array.PrintList();
	//cout << "\n";
	//cout << "Size After insert At end: " << Array.Size() << "\n";


	////cout<<Array.FindIndexByValue(99);
	////cout << "\nSize: " << Array.Size() << "\n";
	//Array.InsertAt(5,99);
	//Array.PrintList();
	//cout << "\nSize: " << Array.Size() << "\n";

	//Array.InsertAt(1, 99);
	//Array.PrintList();
	//cout << "\nSize: " << Array.Size() << "\n";

	/*Array.DeleteItem(99);
	Array.PrintList();
	cout << "\nSize: " << Array.Size() << "\n";*/


	//Array.DeletItemAtIndex(2);
	//Array.PrintList();
	//cout<<"Size: "<<Array.Size() << "\n";
	//Array.DeleteFirs();

	//Array.PrintList();
	//cout << "Size: " << Array.Size() << "\n";

	////Array.DeletLast();

	//Array.PrintList();
	//cout << "Size: " << Array.Size() << "\n";

	/*cout << Array.EndIndex();
	cout << "\n";

	cout << Array.EndItem();

	Array.Reverse();
	Array.PrintList();
	cout << "\n";

	cout << Array.EndIndex();
	cout << "\n";

	cout << Array.EndItem();*/


	////Array.PushBack(4);


	//Array.ReSize(2);
	//Array.PrintList();
	//cout << "Size: " << Array.Size() << "\n";

	//cout << "\n";
	//Array.ReSize(10);
	//Array.PushBack(90);
	//Array.PrintList();




	//cout << "Size: " << Array.Size() << "\n";

	//Array.PushBack(3);

	//Array.PushBack(6);
	//Array.PrintList();

	//cout<<Array.IsEmpty()<<"\n";
	//Array.SetItem(0, 1);
	//Array.SetItem(1, 2);
	//cout << Array.IsEmpty() << "\n";




	/*Q.Push(4);
	Q.Push(172);
	Q.Push(88);
	Q.Push(19);*/
	//Q.InsertAtFront(6788);
	//Q.InsertAtBack(100);
	//Q.InsertAfterIndex(2,900);
	//Q.UpdateItemByValue(4, 10000);
	
	//cout << "\nFront of Queue : " << Q.Top() << "\n";
	//cout << "Tail : " << Q.Button() << "\n";
	//cout <<"Size : "<< Q.Size()<<"\n";
	//cout << "Revers: "; Q.Reverse();
	//cout << "\n";
	//Q.InsertAtFront(7);
	//Q.InsertAtBack(700);
	//Q.InsertAfterIndex(0,800);

	//while (!Q.IsEmpty())
	//{
	//	cout << Q.Pop()<<" ";
	//}
	//cout << "\nSize : " << Q.Size() << "\n";

/*
	cout << "\n";
	D.Clear();
	cout << "Size: " << D.Size() << "\n"*/;
	

	//cout<<D.Size();
	

	

}