#pragma once
#include "item.h"

Item::Item(string name, int price)
{
    name_ = name;
    price_ = price;
}

void Item::PrintInfo() const 
{
    cout << "[Name: " << name_ << ", Price: " << price_ << "G]" << endl;
}

int Item::GetPrice() const
{
    return price_;
}

string Item::GetName() const
{
    return name_;
}