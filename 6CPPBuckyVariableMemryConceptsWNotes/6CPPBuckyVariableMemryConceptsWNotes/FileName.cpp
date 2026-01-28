#include <iostream>
using namespace std;

int main()
{
	int tuna = 99;  //Declaration tuna is an int varriable

	tuna = 76; //This will overwrite the varriable here and will print 76
	//Whevever you have a value its stored in a memory location it will overwite that varriable
	//No need to write int twice on the same variable
	//In fact if you do so you will get an error
	cout << tuna;

	return 0;
}

//Whenever you declare a variable you declare the type(int here) once
//Whenever you write a varriable in a program it will use that value and not the other