#include "Customer.h"
#include "Staff.h"
#include<iostream>
#include<string.h>
#include "User.h"
#include<Windows.h>
using namespace std;
void Customer::out()
{
	system("CLS");
	system("COLOR F0");
	char a = 219;
	cout << "                                 \n\n\n\t\t\t\t\tLOGGING OUT AS CUSTOMER...";
	cout << "\n\n\n\t\t\t";
	for (int i = 0;i < 25;i++)//will print 25 blocks
	{
		cout << a;
	}
	cout << "\r";//it is to remove cursor back to the new block
	cout << "\t\t\t\t\t\t";
	for (int i = 0;i < 25;i++)
	{
		cout << a;
		Sleep(100);
	}
	cout << endl;
	system("CLS");
}

