#include "User.h"
#include<iostream>
#include<string.h>
using namespace std;
int User::max_cap = 0;
int User::count = 0;
//default constructor
User::User():userid(0),password(0),username(""),usertype("")
{

}
//parametrize constructor
User::User(int a)
{
	
	this->max_cap = a;
	ptr = new User[a];
}
User::~User()
{
	delete[]ptr;
}
void User::registeruser()
{
	if (count < max_cap)
	{
		string username, usertype;
		int userid,password;
		cout << "Enter username:\n";
		cin >> username;
		cout << "Enter usertype:(administrator,staff,student,faculty,non-faculty\n";
		cin >> usertype;
		cout << "Enter 4-digit userid:\n";
		cin >> userid;
		cout << "Please create 4-digit password:\n";
		cin >> password;
		ptr[count].username = username;
		ptr[count].usertype = usertype;
		ptr[count].userid = userid;
		ptr[count].password= password;
		count++;

		cout << "Dear " << username << "!. You are registered successfully.\n";

	}
	else
	{
		cout << "No more users can create account. We are sorry :(\n";
	}
}
int User::get_count()
{
	return count;
}

string User::login()
{
	string name;
	int pass;
	if(count!=0)
	{
		int interested_user = 0;
		bool found = false;
		cout << "Please enter your username:\n";
		cin >> name;
		cout << "Please enter your password:\n";
		cin >> pass;
		for (int i = 0;i < count;i++)
		{
			if (ptr[i].username == name && ptr[i].password == pass)
			{
				cout << "Login successfull as " << ptr[i].usertype << endl;
				found = true;
				interested_user = i;
				break;
				
			}	
			
		}
		string type = ptr[interested_user].usertype;
		return type;

		if(!found)
		{
			cout << "Entered username or password is incorrect\n";
			cout << "Please try again!\n";
			
		}
		
		
		

		

		
		
		
		
		
			

	}
}
