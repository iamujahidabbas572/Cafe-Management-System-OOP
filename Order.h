#pragma once
#include<iostream>
#include<string.h>
#include "menuitem.h"
using namespace std;
class Order
{
private:
	int orderid,customerid;
	float total_price;
	int items_order[20];
	bool order_status;
	static int max_orders,current_order;
	Order* ptr;
public:
	Order();	//default constructor
	Order(int cap);//parametrie constructor
	void student_order(int a,menuitem & menu);//student order	
	void order_history(menuitem &menu);//student order history
	void faculty_order(int a, menuitem& menu);//faculty order	
	void faculty_history(menuitem& menu);//faculty order history
	void nonfaculty_order(int a, menuitem& menu);//nonfaculty order
	void nonfaculty_history(menuitem& menu);//nonfaculty order history
	void process_order(Order & order, menuitem& menu);//this function is for staff to process the orders placed by users
	void calculte_monthly_earning();
	void writeOrdersToFile();
	void readOrdersFromFile();


};

