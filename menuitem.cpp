#include "menuitem.h"
#include<iostream>
#include <iomanip>
#include<string.h>
using namespace std;
int menuitem::max_items = 0;
int menuitem::item_count = 0;
menuitem::menuitem()
{
	itemname = "";
	itemdescription = "";
	price = 0.0;
	quantityinstock = 0;

}

menuitem::menuitem(int cap)
{
	max_items=cap;
	ptr = new menuitem[cap];
}
void menuitem::view_menu()
{
	ptr[item_count].itemid = 1;
	ptr[item_count].itemname = "Coffe";
	ptr[item_count].itemdescription = "Chilled Latte";
	ptr[item_count].price = 250;
	ptr[item_count].quantityinstock = 15;
	item_count++;

    ptr[item_count].itemid = 2;
    ptr[item_count].itemname = "Tea";
    ptr[item_count].itemdescription = "Green Tea";
    ptr[item_count].price = 150;
    ptr[item_count].quantityinstock = 20;
    item_count++;

    ptr[item_count].itemid = 3;
    ptr[item_count].itemname = "Sandwich";
    ptr[item_count].itemdescription = "Vegetarian Delight";
    ptr[item_count].price = 350;
    ptr[item_count].quantityinstock = 10;
    item_count++;

    ptr[item_count].itemid = 4;
    ptr[item_count].itemname = "Cake";
    ptr[item_count].itemdescription = "Chocolate Indulgence";
    ptr[item_count].price = 450;
    ptr[item_count].quantityinstock = 12;
    item_count++;

    ptr[item_count].itemid = 5;
    ptr[item_count].itemname = "Smoothie";
    ptr[item_count].itemdescription = "Berry Bliss";
    ptr[item_count].price = 300;
    ptr[item_count].quantityinstock = 18;
    item_count++;
    cout << "=============================================\n";
    cout << "|  Item ID  |   Item Name   |   Description   |   Price   |   Quantity in Stock   |\n";
    cout << "=============================================\n";

    for (int i = 0; i < item_count; ++i)
    {
        cout << "| " << setw(9) << ptr[i].itemid << " | " << setw(14) << ptr[i].itemname << " | "
            << setw(16) << ptr[i].itemdescription << " | " << setw(8) << fixed << setprecision(2)
            << ptr[i].price << " | " << setw(21) << ptr[i].quantityinstock << " |\n";
    }

    cout << "=============================================\n";
}

	
