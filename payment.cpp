#include "payment.h"
#include<iostream>
#include<fstream>
#include<string>
using namespace std;
payment::payment(int a,int b,float c)//parametrize constructor
{
	paymentid = a;
	orderid=b;
	 amount=c;
	 paymentstatus=0;//till payment not processed
}
void payment::process_payment(float money_back,payment &obj)//method to process payment
{
    
	cout << "Order confirmed\n";
    
	cout << "Your cash back is: " << money_back<<endl;
	cout << "Thankyou for visiting us have a nice day:)\n";
	this->paymentstatus = 1;//changing payment status as 1 means done
    obj.writePaymentToFile();
    
}
//this function is to write payments to file
void payment::writePaymentToFile() {
    const char* filename = "paymentfile.txt";  // filename
    ofstream outFile(filename, ios::out | ios::app);


    // Writing payment details
    outFile << "Payment ID: " << this->paymentid << endl;
    outFile << "Order ID: " << this->orderid << endl;
    outFile << "Amount: " << this->amount << endl;
    outFile << "Payment Status: " << this->paymentstatus << endl;
    outFile << "\n";

    outFile.close();
}
//this function is to read payments from file
void payment::readpaymentsfile()
{

    string a;
    ifstream in("paymentfile.txt");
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