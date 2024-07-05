#pragma once
#include<iostream>
#include<string.h>
#include "menuitem.h"
using namespace std;
class User
{
private:
	int userid,password;
	string username, usertype;
	User* ptr;
	static int max_cap,count;
public:
	//deafult constructor
	User();
	//parametrize constructor
    User(int a);
	~User();
	void registeruser();
	static int get_count();
	string login();

};

