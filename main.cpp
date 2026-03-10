#include "inventory.h"
#include "item.h"

int main(void)
{
	Inventory<Item> mainStorege = Inventory<Item>(0);
	mainStorege.AddItem(Item("Knife", 150));
	mainStorege.AddItem(Item("Sword", 120));
	mainStorege.AddItem(Item("Bow", 125));
	mainStorege.PrintAllItems();
	mainStorege.SortItems();
	mainStorege.PrintAllItems();
	mainStorege.RemoveLastItem();
	mainStorege.RemoveLastItem();
	mainStorege.RemoveLastItem();

	Inventory<Item> copyedStorege = Inventory<Item>(mainStorege);

	copyedStorege.PrintAllItems();
	copyedStorege.AddItem(Item("Sword", 120));
	mainStorege.AddItem(Item("Bow", 125));
	copyedStorege.PrintAllItems();
	mainStorege.PrintAllItems();

	return 0;
}