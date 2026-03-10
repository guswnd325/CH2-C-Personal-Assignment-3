#pragma once
#include <iostream>

using namespace std;

class Item
{
private:
	
	string name_;
	int price_;

public:
	Item() : name_("Default Item"), price_(0) {}
	Item(string name, int price);
	void PrintInfo() const;
	int GetPrice() const;
	string GetName() const;
};




