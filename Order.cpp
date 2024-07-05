#include "Order.h"
#include<iostream>
#include "menuitem.h"
#include "payment.h"
#include<string>
#include <cstdlib>
#include <ctime>
#include<fstream>
using namespace std;
Order* ptrs = new Order[12];//student
Order* ptrf = new Order[12];//faculty
Order* ptrn = new Order[12];//faculty
int current_order_s = 0;//student
int current_item_s = 0;//student
int current_order_f = 0;//faculty
int current_item_f = 0;//faculty
int current_order_n = 0;//nonfaculty
int current_item_n = 0;//nonfaculty
int if_we_have_one_order = 0;//student
int if_we_have_one_order_f = 0;//faculty
int if_we_have_one_order_n = 0;//nonfaculty
int Order::current_order = 0;
int Order::max_orders = 0;
//default constructor
Order::Order()
{
	orderid = 0;
	customerid = 0;
	total_price = 0;
	for (int i = 0;i < 10;i++)
	{
		items_order[i]=0;
	}
	order_status = 0;
	ptr = nullptr;
	
}
//parametrize constructor
Order::Order(int cap)
{
	max_orders = cap;
	ptr = new Order[cap];
	for (int i = 0;i < 10;i++)
	{
		items_order[i] = 0;
	}
}
//student placing order
void Order::student_order(int a,menuitem & menu)
{

	
	bool exists;
	int choice = 0;
	//for every new order 
	int items;
	cout << "Enter item id of what you want to order\n";
	cin >> items;
	exists = menu.check_exists(items);
	if (exists)
	{
		//adding the first item to the order
		current_item_s = 0;
		ptrs[current_order_s].orderid = current_order_s+1;
		ptrs[current_order_s].items_order[current_item_s] = items;
		ptrs[current_order_s].customerid = a;
		ptrs[current_order_s].order_status = 0;
		ptrs[current_order_s].total_price = ptrs[current_order_s].total_price + menu.student_price(items);
	}
	if (!exists)
	{
		cout << "Item does not exists in the menu\n";
		
	}
	
	while (choice == 1 || choice == 2 || choice==0)
	{
		cout << "What to do now?\n";
		cout << "[1] Add item to order\n";
		cout << "[2]Remove item from order\n";
		cout << "[3]Confirm order\n";
		cout << "[4]Cancel order\n";
		cin >> choice;
		if (choice == 1)
		{
			if (current_item_s < 19)
			{
				
				cout << "Enter item id of what you want to add\n";
				cin >> items;
				//checking in the student is that the wanted itemid is valid
				exists=menu.check_exists(items);
				
				//if not in student menu
				if (exists)
				{
					//if user wants to add item to order
					current_item_s++;
					ptrs[current_order_s].items_order[current_item_s] = items;
					ptrs[current_order_s].total_price = ptrs[current_order_s].total_price + menu.student_price(items);
				}
				if (!exists)
				{
					cout << "Item does not exists in the menu\n";
				}
			}
			if (current_item_s > 19)
			{
				cout << "No more items can be added to this order\n";
			}

		}
		if (choice == 2)
		{
			//if user want tto remove something from the order
			bool found = false;
			int removeitem;
			cout << "Enter item id of what you want to remove from order\n";
			cin >> removeitem;
			for (int i = 0;i <= current_item_s;i++)
			{
				if (ptrs[current_order_s].items_order[i] == removeitem)
				{
					ptrs[current_order_s].items_order[i] = 1000;
					found = true;
					ptrs[current_order_s].total_price = ptrs[current_order_s].total_price - menu.student_price(items);
					//current_item_s--;
					cout << "Item removed from the order\n";
					break;
				}

			}
			if (found == false)
			{
				cout << "Item not in the order\n";
			}		

		}

		}
		if (choice == 3)
		{
			float amount=0;
			float money_back = 0;
			
			
			//code to confirm order
			int num,num1;
			srand(static_cast<unsigned int>(time(0)));//generating random number everytime between 1 and 10
			num = rand() % 100 + 1;//generating this for payment id
			num1 = rand() % 100 + 1;//generating this for order id
			cout << "Your bill is:" << ptrs[current_order_s].total_price<<endl;
			cout << "Enter amount to pay:\n";
			cin >> amount;
			while (amount < ptrs[current_order_s].total_price)//if user enters less money than his actual bill
			{
				cout << "Entered amount is less than your order price:(\n";
				cout << "Enter amount to pay:\n";
				cin >> amount;
				

			}
			
			float bill = ptrs[current_order_s].total_price;
			money_back = amount - ptrs[current_order_s].total_price;
			payment obj1(num,num1,bill);
			obj1.process_payment(money_back,obj1);
			if_we_have_one_order = 1;
			current_order_s++;
			
		}
		if (choice == 4)
		{
			//if user cancels order
			ptrs[current_order_s].orderid = -1;
			ptrs[current_order_s].customerid = -1;
			for (int i = 0;i < current_item_s;i++)
			{
				ptrs[current_order_s].items_order[i] = -1;

			}
			
			cout << "Order cancelled\n";
		}
		
	}
//viewing order history student
	void Order::order_history(menuitem & menu)
	{
		if (if_we_have_one_order > 0)
		{
			//if there will be no order placed user cannot view order history
			for (int i = 0;i < current_order_s;i++)//loop to show all orders
			{
				cout << "        Order No#" << i + 1 << ":\n";

				if (ptrs[i].orderid != 0)
				{
					cout << "Order ID= ";//for orderid
					cout << ptrs[i].orderid << endl;
				}

				if (ptrs[i].customerid != 0)
				{
					cout << "Customer ID= ";//for customerid
					cout << ptrs[i].customerid << endl;
				}
				if (ptrs[i].customerid != 0)
				{
					cout << "Order status is= ";//orderstatus=0 when it is not processed
					cout << ptrs[i].order_status << endl;
				}
				if (ptrs[i].customerid != -1)
				{
					cout <<"Price: "<<ptrs[i].total_price << endl;//outputting price
				}

				cout << "Items ordered are\n";
				for (int j = 0;j <= current_item_s;j++)//loop to output all the items and doing it for every order
				{					
					if (ptrs[i].items_order[j] != -1 && ptrs[i].items_order[j]!=1000)
					{

						cout << "Itemid=";
						cout << ptrs[i].items_order[j] << endl;
					}

				}
				

			}
		}
		if (if_we_have_one_order == 0)//if no order placed till now
		{
			cout << "No order placed yet:(\n";
		}

	}



	//faculty placing order
	void Order::faculty_order(int a, menuitem& menu)
	{
		
		bool exists;
		int choice = 0;
		//for every new order 
		int items;
		cout << "Enter item id of what you want to order\n";
		cin >> items;
		exists = menu.check_existsf(items);
		if (exists)
		{
			//adding the first item to the order
			current_item_s = 0;
			ptrf[current_order_f].orderid = current_order_f + 1;
			ptrf[current_order_f].items_order[current_item_f] = items;
			ptrf[current_order_f].customerid = a;
			ptrf[current_order_f].order_status = 0;
			ptrf[current_order_f].total_price = ptrs[current_order_f].total_price + menu.faculty_price(items);
		}
		if (!exists)
		{
			cout << "Item does not exists in the menu\n";

		}

		while (choice == 1 || choice == 2 || choice == 0)
		{
			cout << "What to do now?\n";
			cout << "[1] Add item to order\n";
			cout << "[2]Remove item from order\n";
			cout << "[3]Confirm order\n";
			cout << "[4]Cancel order\n";
			cin >> choice;
			if (choice == 1)
			{
				if (current_item_f < 19)
				{

					cout << "Enter item id of what you want to add\n";
					cin >> items;
					//checking that the wanted itemid is valid
					exists = menu.check_existsf(items);

					//if not in student menu
					if (exists)
					{
						//if user wants to add item to order
						current_item_f++;
						ptrf[current_order_f].items_order[current_item_f] = items;
						ptrf[current_order_f].total_price = ptrf[current_order_f].total_price + menu.faculty_price(items);
					}
					if (!exists)
					{
						cout << "Item does not exists in the menu\n";
					}
				}
				if (current_item_f > 19)
				{
					cout << "No more items can be added to this order\n";
				}

			}
			if (choice == 2)
			{
				//if user want to remove something from the order
				bool found = false;
				int removeitem;
				cout << "Enter item id of what you want to remove from order\n";
				cin >> removeitem;
				for (int i = 0;i <= current_item_f;i++)
				{
					if (ptrf[current_order_f].items_order[i] == removeitem)
					{
						ptrf[current_order_f].items_order[i] = 1000;
						found = true;
						ptrf[current_order_f].total_price = ptrf[current_order_f].total_price - menu.faculty_price(items);
						cout << "Item removed from the order\n";
						break;
					}

				}
				if (found == false)
				{
					cout << "Item not in the order\n";
				}

			}

		}
		if (choice == 3)
		{		
			//code to confirm order
			float amount = 0;
			float money_back = 0;
			
			//code to confirm order
			int num, num1;
			srand(static_cast<unsigned int>(time(0)));//generating random number everytime between 1 and 20
			num = rand() % 20 + 1;//generating this for payment id
			num1 = rand() % 20 + 1;//generating this for order id
			cout << "Your bill is:" << ptrf[current_order_f].total_price << endl;
			cout << "Enter amount to pay:\n";
			cin >> amount;
			while (amount < ptrf[current_order_f].total_price)//if user enters less money than his actual bill
			{
				cout << "Entered amount is less than your order price:(\n";
				cout << "Enter amount to pay:\n";
				cin >> amount;


			}
			
			float bill = ptrf[current_order_f].total_price;
			money_back = amount - ptrf[current_order_f].total_price;
			payment obj2(num, num1, bill);
			obj2.process_payment(money_back,obj2);
			current_order_f++;
			if_we_have_one_order_f = 1;
		}
		if (choice == 4)
		{
			//if user cancels order
			ptrf[current_order_f].orderid = -1;
			ptrf[current_order_f].customerid = -1;
			for (int i = 0;i < current_item_f;i++)
			{
				ptrf[current_order_f].items_order[i] = -1;

			}

			cout << "Order cancelled\n";
		}

	}

	//viewing order history faculty
	void Order::faculty_history(menuitem& menu)
	{
		if (if_we_have_one_order_f > 0)
		{
			//if there will be no order placed user cannot view order history
			for (int i = 0;i < current_order_f;i++)//loop to show all orders
			{
				cout << "        Order No#" << i + 1 << ":\n";

				if (ptrf[i].orderid != 0)
				{
					cout << "Order ID= ";//for orderid
					cout << ptrf[i].orderid << endl;
				}

				if (ptrf[i].customerid != 0)
				{
					cout << "Customer ID= ";//for customerid
					cout << ptrf[i].customerid << endl;
				}
				if (ptrf[i].customerid != 0)
				{
					cout << "Order status is= ";//orderstatus=0 when it is not processed
					cout << ptrf[i].order_status << endl;
				}
				if (ptrf[i].customerid != -1)
				{
					cout << "Price: " << ptrf[i].total_price << endl;//outputting price
				}

				cout << "Items ordered are\n";
				for (int j = 0;j <= current_item_f;j++)//loop to output all the items and doing it for every order
				{
					if (ptrf[i].items_order[j] != -1 && ptrf[i].items_order[j] != 1000)
					{

						cout << "Itemid=";
						cout << ptrf[i].items_order[j] << endl;
					}

				}


			}
		}
		if (if_we_have_one_order_f == 0)//if no order placed till now
		{
			cout << "No order placed yet:(\n";
		}

	}

	//faculty placing order
	void Order::nonfaculty_order(int a, menuitem& menu)
	{

		bool exists;
		int choice = 0;
		//for every new order 
		int items;
		cout << "Enter item id of what you want to order\n";
		cin >> items;
		exists = menu.check_existsn(items);
		if (exists)
		{
			//adding the first item to the order
			current_item_n = 0;
			ptrn[current_order_n].orderid = current_order_n + 1;
			ptrn[current_order_n].items_order[current_item_n] = items;
			ptrn[current_order_n].customerid = a;
			ptrn[current_order_n].order_status = 0;
			ptrn[current_order_n].total_price = ptrn[current_order_n].total_price + menu.nonfaculty_price(items);
		}
		if (!exists)
		{
			cout << "Item does not exists in the menu\n";

		}

		while (choice == 1 || choice == 2 || choice == 0)
		{
			cout << "What to do now?\n";
			cout << "[1] Add item to order\n";
			cout << "[2]Remove item from order\n";
			cout << "[3]Confirm order\n";
			cout << "[4]Cancel order\n";
			cin >> choice;
			if (choice == 1)
			{
				if (current_item_n < 19)
				{

					cout << "Enter item id of what you want to add\n";
					cin >> items;
					//checking that the wanted itemid is valid
					exists = menu.check_existsn(items);

					//if not in student menu
					if (exists)
					{
						//if user wants to add item to order
						current_item_n++;
						ptrn[current_order_n].items_order[current_item_n] = items;
						ptrn[current_order_n].total_price = ptrn[current_order_n].total_price + menu.nonfaculty_price(items);
					}
					if (!exists)
					{
						cout << "Item does not exists in the menu\n";
					}
				}
				if (current_item_n > 19)
				{
					cout << "No more items can be added to this order\n";
				}

			}
			if (choice == 2)
			{
				//if user want to remove something from the order
				bool found = false;
				int removeitem;
				cout << "Enter item id of what you want to remove from order\n";
				cin >> removeitem;
				for (int i = 0;i <= current_item_n;i++)
				{
					if (ptrn[current_order_n].items_order[i] == removeitem)
					{
						ptrn[current_order_n].items_order[i] = 1000;
						found = true;
						ptrn[current_order_n].total_price = ptrn[current_order_n].total_price - menu.nonfaculty_price(items);
						cout << "Item removed from the order\n";
						break;
					}

				}
				if (found == false)
				{
					cout << "Item not in the order\n";
				}

			}

		}
		if (choice == 3)
		{
			//code to confirm order
			float amount = 0;
			float money_back = 0;

			//code to confirm order
			int num, num1;
			srand(static_cast<unsigned int>(time(0)));//generating random number everytime between 1 and 20
			num = rand() % 20 + 1;//generating this for payment id
			num1 = rand() % 20 + 1;//generating this for order id
			cout << "Your bill is:" << ptrn[current_order_n].total_price << endl;
			cout << "Enter amount to pay:\n";
			cin >> amount;
			while (amount < ptrn[current_order_n].total_price)//if user enters less money than his actual bill
			{
				cout << "Entered amount is less than your order price:(\n";
				cout << "Enter amount to pay:\n";
				cin >> amount;


			}
			float bill = ptrn[current_order_n].total_price;
			money_back = amount - ptrn[current_order_n].total_price;
			payment obj3(num, num1, bill);
			//obj3.writePaymentToFile();
			obj3.process_payment(money_back,obj3);
			
			current_order_n++;
			if_we_have_one_order_n = 1;
		}
		if (choice == 4)
		{
			//if user cancels order
			ptrn[current_order_n].orderid = -1;
			ptrn[current_order_n].customerid = -1;
			for (int i = 0;i < current_item_n;i++)
			{
				ptrn[current_order_n].items_order[i] = -1;

			}

			cout << "Order cancelled\n";
		}

	}

	//viewing order history nonfaculty
	void Order::nonfaculty_history(menuitem& menu)
	{
		if (if_we_have_one_order_n > 0)
		{
			//if there will be no order placed user cannot view order history
			for (int i = 0;i < current_order_n;i++)//loop to show all orders
			{
				cout << "        Order No#" << i + 1 << ":\n";

				if (ptrn[i].orderid != 0)
				{
					cout << "Order ID= ";//for orderid
					cout << ptrn[i].orderid << endl;
				}

				if (ptrn[i].customerid != 0)
				{
					cout << "Customer ID= ";//for customerid
					cout << ptrn[i].customerid << endl;
				}
				if (ptrn[i].customerid != 0)
				{
					cout << "Order status is= ";//orderstatus=0 when it is not processed
					cout << ptrn[i].order_status << endl;
				}
				if (ptrn[i].customerid != -1)
				{
					cout << "Price: " << ptrn[i].total_price << endl;//outputting price
				}

				cout << "Items ordered are\n";
				for (int j = 0;j <= current_item_n;j++)//loop to output all the items and doing it for every order
				{
					if (ptrn[i].items_order[j] != -1 && ptrn[i].items_order[j] != 1000)
					{

						cout << "Itemid=";
						cout << ptrn[i].items_order[j] << endl;
					}

				}


			}
		}
		if (if_we_have_one_order_n == 0)//if no order placed till now
		{
			cout << "No order placed yet:(\n";
		}

	}
	//this function is for cafe staff for processing orders places by users
	void Order::process_order(Order& order, menuitem& menu)
	{
		int orderdone=100;
		int process_choice = 0;
		cout << "Whose orders you want to process\n";
		cout << "[1]Students\n";
		cout << "[2]Faculty\n";
		cout << "[3]Non-Faculty\n";
		cin >> process_choice;
		if (process_choice == 1)//if staff wants to process student orders
		{
			order.order_history(menu);
			if (if_we_have_one_order != 0)
			{
				cout << "Which order you want to mark as done!\n";
				cin >> orderdone;				
			    ptrs[orderdone - 1].order_status = 1;
				cout << "Order marked as done!\n";
								
			}
				
		}
		if (process_choice == 2)
		{
			order.faculty_history(menu);//if staff wants to process faculty orders
			if (if_we_have_one_order_f != 0)
			{
				cout << "Which order you want to mark as done!\n";
				cin >> orderdone;
				ptrf[orderdone - 1].order_status = 1;
				cout << "Order marked as done!\n";

			}
		}
		if (process_choice == 3)//if staff wants to process non faculty orders
		{
			order.nonfaculty_history(menu);
			if (if_we_have_one_order_n != 0)
			{
				cout << "Which order you want to mark as done!\n";
				cin >> orderdone;
				ptrn[orderdone - 1].order_status = 1;
				cout << "Order marked as done!\n";

			}
		}
		if (process_choice != 1 && process_choice != 2 && process_choice != 3)//if invalid choice
		{
			cout << "Please enter a valid choice!\n";
		}
	

		
	}

	void Order::calculte_monthly_earning()
	{
		float monthly_earning=0;
		for (int j = 0;j <= current_order_s;j++)//all money earned by students
		{				
			monthly_earning = monthly_earning + ptrs[j].total_price;
		}
		for (int j = 0;j <= current_order_f;j++)//all money earned by faculty
		{
			monthly_earning = monthly_earning + ptrf[j].total_price;
		}
		for (int j = 0;j <= current_order_n;j++)//all money earned by non-faculty
		{
			monthly_earning = monthly_earning + ptrn[j].total_price;
		}
		cout << "Monthly Earnings=" << monthly_earning<<endl;


    }
	//function to write orders to file
	void Order::writeOrdersToFile()  {
		const char* filename = "order_details.txt";  // filename
		ofstream outFile(filename, ios::out | ios::app);

		if (!outFile) {
			cerr << "Error opening the file " << filename << " for writing!" << endl;
			return;
		}

		// Write student orders to the file
		for (int i = 0; i < current_order_s; ++i) {
			outFile << "Order Type: Student\n";
			outFile << "Order ID: " << ptrs[i].orderid << endl;
			outFile << "Customer ID: " << ptrs[i].customerid << endl;
			outFile << "Order Status: " << ptrs[i].order_status << endl;
			outFile << "Total Price: " << ptrs[i].total_price << endl;

			outFile << "Items Ordered:\n";
			for (int j = 0; j <= current_item_s; ++j) {
				if (ptrs[i].items_order[j] != -1 && ptrs[i].items_order[j] != 1000) {
					outFile << "Item ID: " << ptrs[i].items_order[j] << endl;
				}
			}
			outFile << "\n";
		}

		// Write faculty orders to the file
		for (int i = 0; i < current_order_f; ++i) {
			outFile << "Order Type: Faculty\n";
			outFile << "Order ID: " << ptrf[i].orderid << endl;
			outFile << "Customer ID: " << ptrf[i].customerid << endl;
			outFile << "Order Status: " << ptrf[i].order_status << endl;
			outFile << "Total Price: " << ptrf[i].total_price << endl;

			outFile << "Items Ordered:\n";
			for (int j = 0; j <= current_item_f; ++j) {
				if (ptrf[i].items_order[j] != -1 && ptrf[i].items_order[j] != 1000) {
					outFile << "Item ID: " << ptrf[i].items_order[j] << endl;
				}
			}
			outFile << "\n";
		}

		// Write non-faculty orders to the file
		for (int i = 0; i < current_order_n; ++i) {
			outFile << "Order Type: Non-Faculty\n";
			outFile << "Order ID: " << ptrn[i].orderid << endl;
			outFile << "Customer ID: " << ptrn[i].customerid << endl;
			outFile << "Order Status: " << ptrn[i].order_status << endl;
			outFile << "Total Price: " << ptrn[i].total_price << endl;

			outFile << "Items Ordered:\n";
			for (int j = 0; j <= current_item_n; ++j) {
				if (ptrn[i].items_order[j] != -1 && ptrn[i].items_order[j] != 1000) {
					outFile << "Item ID: " << ptrn[i].items_order[j] << endl;
				}
			}
			outFile << "\n";
		}

		outFile.close();
	}
	//function to read orders from file
	void Order::readOrdersFromFile() {
		string a;
		ifstream in("order_details.txt");  
		for (int i = 0; i < 50; ++i) {
			string line;
			getline(in, line);

			// Check if the line is not empty
			if (!line.empty()) {
				cout << line << endl;
			}
		}
		

		in.close();
	}