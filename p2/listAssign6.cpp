#include "FloatList.h"

int main()
{
	ifstream infile;	// Defines a data file

	// Fill in the code to define an object called list of the class FloatList
		FloatList list;	

	cout << fixed << showpoint;

	cout << setprecision(2);

	infile.open("temperatures.txt");

	// Fill in the code that calls the getList function.
		list.getList(infile);		 
	// Fill in the code that calls the printList function.
		list.printList();
        cout << "The average temperature is: " << list.findAverage() << endl;

	return 0;

}
