#pragma once
#include<iostream>
#include<string.h>
#include "menuitem.h"
#include "User.h"
using namespace std;
//inherited from user
class Customer:public User
{
	void out() override;
};

