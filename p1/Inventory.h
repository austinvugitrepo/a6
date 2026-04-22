#ifndef INVENTORY_H
#define INVENTORY_H

#include <iostream>
#include <fstream>
#include <set>
#include <iterator>
#include <algorithm>

class Inventory
{
private:
        int     itemNumber;                             // This is an id number of the product
        int     numOfItem;                              // This is the number of items in stock
public:
        void setId(int item);           // This puts item in the private data member
                                                                // itemNumber of the object that calls it.

        void setAmount(int num);        // This puts num in the private data member
                                                                // numOfItem of the object that calls it.

        void display();                         // This prints to the screen
                                                                // the value of itemNumber and numOfItem of the
                                                                // object that calls it.
};

#endif
