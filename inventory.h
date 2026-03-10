#pragma once

#include <iostream>
#include <algorithm>
#include "item.h"
#define endl '\n'

using namespace std;
template<typename T>
class Inventory
{
private:
    T* pItems_;
    int capacity_;
    int size_;
public:
    Inventory(int capacity = 10);
    Inventory(const Inventory<T>& other);
    void Assign(const Inventory<T>& other);
    ~Inventory();
    void Resize(int capacity);
    void AddItem(const T& item);
    void RemoveLastItem();
    int GetSize() const;
    int GetCapacity() const;
	void SortItems();
	void PrintAllItems();
};

template<typename T>
Inventory<T>::Inventory(int capacity)
{
	capacity_ = capacity <= 0 ? 1 : capacity;
	size_ = 0;
	pItems_ = new T[capacity_];
}

template<typename T>
Inventory<T>::Inventory(const Inventory<T>& other)
{
	capacity_ = other.capacity_;
	size_ = other.size_;
	pItems_ = new T[capacity_];

	for (int i = 0; i < other.size_; i++)
	{
		pItems_[i] = other.pItems_[i];
	}
	cout << "Inventory Copyed." << endl;
}

template<typename T>
void Inventory<T>::Assign(const Inventory<T>& other)
{
	capacity_ = other.capacity_;
	size_ = other.size_;
	delete[] pItems_;

	pItems_ = new T[capacity_];
	
	for (int i = 0; i < other.size_; i++)
	{
		pItems_[i] = other.pItems_[i];
	}
	cout << "Inventory Assign." << endl;
}

template<typename T>
Inventory<T>::~Inventory()
{
	delete[] pItems_;
	pItems_ = nullptr;
}

template<typename T>
void Inventory<T>::AddItem(const T& item)
{
	if (size_ != capacity_)
	{
		pItems_[size_++] = item;
	}
	else
	{
		Resize(capacity_ * 2);
		pItems_[size_++] = item;
	}

	cout << "Item Added! : " << item.GetName() << endl;
}

template<typename T>
void Inventory<T>::RemoveLastItem()
{
	if (size_ == 0)
	{
		cout << "Inventory is Empty" << endl;
	}
	else
	{
		cout << "Removed Last Item" << endl;
		size_ -= 1;
	}
}

template<typename T>
int Inventory<T>::GetSize() const
{
	return size_;
}

template<typename T>
int Inventory<T>::GetCapacity() const
{
	return capacity_;
}

template<typename T>
void Inventory<T>::Resize(int newCapacity)
{
	cout << "Inventory Resize! NewCapacity => " << newCapacity << endl;

	T* new_pItems = new T[newCapacity];

	int copyCapacity = newCapacity >= capacity_ ? capacity_ : newCapacity;

	for (int i = 0; i < copyCapacity; i++)
	{
		new_pItems[i] = pItems_[i];
	}

	delete[] pItems_;

	capacity_ = newCapacity;
	pItems_ = new_pItems;

	if (size_ > newCapacity)
	{
		size_ = newCapacity;
	}
}


bool CompareItemsByPrice(const Item& item1, const Item item2)
{
	return item1.GetPrice() < item2.GetPrice();
}


template<typename T>
void Inventory<T>::SortItems()
{
	cout << "Inventory Sorted!" << endl;
	std::sort(pItems_, pItems_ + size_, CompareItemsByPrice);
}

template<typename T>
void Inventory<T>::PrintAllItems()
{
	for (int i = 0; i < size_; i++)
	{
		pItems_[i].PrintInfo();
	}

	if (size_ == 0) 
	{
		cout << "Inventory is Empty\n";
	}
}

