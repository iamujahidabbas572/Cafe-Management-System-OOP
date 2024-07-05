#pragma once
#include<iostream>
#include<string.h>
#include "User.h"
using namespace std;
class menuitem
{
private:
	int itemid;
	string itemname;
	string itemdescription;
	float price;
	int quantityinstock;
	static  int max_items, item_count;
	menuitem*ptr;
public:
	menuitem();
	menuitem(int cap);
	void view_menu();

};

