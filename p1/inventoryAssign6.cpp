#include "Inventory.h"
using namespace std;

// This program declares a class called Inventory that has itemNumber (which
// contains the id number of a product) and numOfItem (which contains the
// quantity on hand of the corresponding product) as private data members.
// The program will read these values from a file and store them in an
// array of objects (of type Inventory). It will then print these values
// to the screen.

// Austin Vu

// Example: Given the following data file:
//		986 8
//		432 24
//
// This program reads these values into an array of objects and prints the
// following:
//		Item number 986 has 8 items in stock
//		Item number 432 has 24 items in stock


int main()
{
	ifstream fin;	// Input file to read values into array 
	int id;		// variable holding the id number
	int total;	// variable holding the total for each id number
	fin.open("Inventory.dat");
	fin.unsetf(ios_base::skipws);

	// count the newlines with an algorithm specialized for counting:
	unsigned line_count = count(istream_iterator<char>(fin), istream_iterator<char>(), '\n');
	
    //position streaming pointer back to the beginning of file
    fin.clear();
    fin.seekg( 0, ios::beg);
    fin>>skipws; //the white space skipping flag -->default

	// Fill in the code that will dynamically allocate the array of objects of class Inventory
	// using line_count as the size
		Inventory *iptr = new Inventory[line_count]; 
 	// Fill in the code that will read inventory numbers and number of items
	// from the file into the array of objects. 
       		for(int i = 0; i < line_count; i++) {
			fin >> id;
			fin >> total;
			iptr[i].setId(id);
			iptr[i].setAmount(total);
		}   
		fin.close();
	// Fill in the code to print out the values (itemNumber and numOfItem) for
	// each object in the array products.
        	for(int i = 0; i < line_count; i++)
			iptr[i].display();     
  	//Fill in the code that will release the allocated memory 
		delete [] iptr;

	return 0;
}
	 
