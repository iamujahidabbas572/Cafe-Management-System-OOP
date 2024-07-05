#pragma once
#include<iostream>
#include<string.h>
#include "menuitem.h"
#include "User.h"
using namespace std;
//inherited from user
class Staff:public User
{
public:
	void out() override;
	
};

