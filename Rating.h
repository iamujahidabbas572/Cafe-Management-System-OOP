#pragma once
#include<iostream>
#include<string.h>
using namespace std;
class Rating
{
private:
	int ratingid, menuitemid,customerid,score;
	string comment;
	static int max_items, item_count;
	Rating* ptr;
public:
	//default constructor
	Rating();
	//default destructor
	~Rating();
	//parametrize constructor
	Rating(int cap);
	//function to rate a item
	void rate_item(int id);
	void writeRatingsToFile();//write ratings
	void readratingsfile();//read ratings
};

