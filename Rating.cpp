#include "Rating.h"
#include<iostream>
#include<string.h>
#include<string>
#include <cstdlib>
#include <ctime>
#include<fstream>

using namespace std;
int Rating::max_items = 0;
int Rating::item_count = 0;
//default constructor
Rating::Rating()
{
	ratingid = 0;
	menuitemid = 0;
	customerid = 0;
	score = 0;
	comment="";
	ptr = nullptr;
	
}
//defult destructor
Rating::~Rating()
{
	delete[]ptr;
}
//parametrize constructor
Rating::Rating(int cap)
{
	max_items = cap;//it will decide how many rating i can hold
	ptr = new Rating[cap];
	//assigning some values prior in rating
	ptr[item_count].ratingid = 1;
	ptr[item_count].menuitemid = 4;
	ptr[item_count].customerid = 1234;
	ptr[item_count].score = 7;
	ptr[item_count].comment = "Very juicy";
	item_count++;

	ptr[item_count].ratingid = 2;
	ptr[item_count].menuitemid = 5;
	ptr[item_count].customerid = 4321;
	ptr[item_count].score = 7;
	ptr[item_count].comment = "So delicious";
	item_count++;	
}
//function to rate a item
void Rating::rate_item(int id)
{
    if (item_count <= max_items)
    {
        int a,b,c,d;
        string e;
		srand(static_cast<unsigned int>(time(0)));//generating random number everytime between 1 and 100
         a = rand() % 100 + 1;
        cout << "Enter menuitemid\n";
        cin >> b;
        c=id;//assigning userid
        cout << "Enter score(out of 10)\n";
        cin >> d;
        cout << "Comments?\n";
         getline(cin >> ws, e);
		 ptr[item_count].ratingid = a;
		 ptr[item_count].menuitemid = b;
		 ptr[item_count].customerid = c;
		 ptr[item_count].score = d;
		 ptr[item_count].comment = e;
		 item_count++;
        
        cout << "Rating added successfully!\n";
    }
    else
    {
        cout << "No more space for to add ratings :(\n";
    }
}
//this function is to write ratings to file
void Rating::writeRatingsToFile() {
    const char* filename = "ratingfile.txt";  // filename
    ofstream outFile(filename, ios::out | ios::app);

    if (!outFile) {
        cerr << "Error opening the file " << filename << " for writing!" << endl;
        return;
    }

    // Write ratings
    for (int i = 0; i < item_count; ++i) {
        outFile << "Rating ID: " << ptr[i].ratingid << endl;
        outFile << "Menu Item ID: " << ptr[i].menuitemid << endl;
        outFile << "Customer ID: " << ptr[i].customerid << endl;
        outFile << "Score: " << ptr[i].score << endl;
        outFile << "Comment: " << ptr[i].comment << endl;
        outFile << "\n";
    }

    outFile.close();
}
//this function is to read ratings stored in file
void Rating::readratingsfile()
{

    string a;
    ifstream in("ratingfile.txt");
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
