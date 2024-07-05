#include<iostream>
#include "User.h"
#include "Administrator.h"
#include "menuitem.h"
using namespace std;
int main()
{
	int checking=0;
	int choice=3;
	User user(20);
	while (choice!=0)
	{
		cout << "What you want to do?\n";
		cout << "[1]REGISTER\n";
		cout << "[2]Login\n";
		cout << "[0]QUIT\n";
		cin >> choice;
		if (choice == 1)
		{
			user.registeruser();
			checking++;
		}
		else if (choice == 2)
		{
			if (checking > 0)
			{
				string type = user.login();
				if (type == "administrator" || type == "Administrator")
				{
					int administrator_choice = 0;
					cout << "          ADMINISTRATOR MENU\n";
					cout << "[1]View Menu\n";
					cout << "[2]Add Menu Item\n";
					cout << "[3]Remove Menu Item\n";
					cout << "[4]Manage Discount\n";
					cout << "[5]Manage Promotion\n";
					cout << "[6]View order history\n";
					cout << "[7]Add Menu Item\n";
					cout << "[8]Add/Remove Notification\n";
					cout << "[9]Rate Menu Item\n";
					cout << "[10]Display from file\n";
					cout << "[11]View users from file\n";
					cout << "[12]View menu items from file\n";
					cout << "[13]View orders from file\n";
					cout << "[14]View ratings from file\n";
					cout << "[15]View payments from file\n";
					cout << "[16]Calculate monthly earnings\n";
					cout << "[17]Logout\n";
					cout << endl;
					cout << "Please enter your choice\n";
					cin >> administrator_choice;
					switch (administrator_choice)
					{
					case 1:
					{
						
						break;
					}
					}
				}
				if (type == "staff" || type == "Staff")
				{
					int staff_choice = 0;
					cout << "          CAFE STAFF MENU\n";
					cout << "[1]View Menu\n";
					cout << "[2]Process order\n";
					cout << "[3]Add menu item\n";
					cout << "[4]Remove menu item\n";
					cout << "[5]Logout\n";
					cout << endl;
					cout << "Please enter your choice\n";
					cin >> staff_choice;
				}
				if (type == "customer" || type == "Customer")
				{
					int customer_choice = 0;
					cout << "          CUSTOMER MENU\n";
					cout << "[1]View menu\n";
					cout << "[2]Place order\n";
					cout << "[3]View order history\n";
					cout << "[4]Rate item\n";
					cout << "[5]Logout\n";
					cout << endl;
					cout << "Please enter your choice\n";
					cin >> customer_choice;
				}
			}
			if (checking == 0)
			{
				cout << "Please register first\n";
				cout << endl;
			}
			
			
		}
		 if(choice!=1 && choice!=2 && choice!=0)
		{
			cout << "Please enter a valid choice\n";
			
		}
	}

}