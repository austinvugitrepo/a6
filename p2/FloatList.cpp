#include "FloatList.h"


FloatList::FloatList()
{
        // Fill in the code to complete this constructor that
        // sets the private data member length to 0
                length = 0;
}

// Fill in the entire code for the getList function
// The getList function reads the data values from a data file
// into the values array of the class FloatList
void
FloatList::getList(ifstream& ifs)
{
        float tmp;
        length = 1;
        ifs >> tmp;
        while(!(ifs.eof())) {
                ifs >> tmp;
                length++;
        }
        ifs.close();
        ifs.open("temperatures.txt");
        for(int i = 0; i < length; i++)
                ifs >> values[i];

        ifs.close();

}

// Fill in the entire code for the printList function
// The printList function prints to the screen the data in
// the values array of the class FloatList
void
FloatList::printList() const
{
        for(int i = 0; i < length; i++)
                cout << values[i] << endl;


}

float
FloatList::findAverage()
{
	float sum = 0;
	for(int i = 0; i < length; i++) 
		sum += values[i];

	return sum / length;

}
// Fill in the code for the implementation of the destructor
FloatList::~FloatList()
{


}

