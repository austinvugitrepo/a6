#include "Inventory.h"
using namespace std;

void
Inventory::setId(int item)
{
        itemNumber = item;
}

void
Inventory::setAmount(int total)
{
        numOfItem = total;
}


void
Inventory::display()
{
        cout << "Item number " << itemNumber << " has " << numOfItem << " items in stock." << endl;
}


