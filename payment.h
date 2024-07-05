#include<iostream>
using namespace std;
#pragma once
class payment
{
private:
	int paymentid, orderid;
	float amount;
	bool paymentstatus;
public:
	payment(int a,int b,float c);//parametrie constructor
	void process_payment(float money_back,payment &obj);//method of processing payment
	void writePaymentToFile();//write payments
	void readpaymentsfile();//read payments
};

