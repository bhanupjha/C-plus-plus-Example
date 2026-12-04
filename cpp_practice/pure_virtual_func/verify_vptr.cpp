// when a class contain virtual function compiler cretes virtual table and makes the entry of 
// virtual function in virtual table
// we can verify find the size of obj -> added 8 bytes always give

#include <iostream>
using namespace std;

#include "shape.cpp"
#include "rectangle.cpp"

int main()
{
//	shape sobj;  // cannot create abstract class obj
	rectangle robj;
	cout<<"Size: "<<sizeof(robj)<<endl;  // in shape -> 8 bytes (area, peri)
				   // in rectangle -> 8 bytes (len, bre)
				   // vptr ->        8 bytes
				   // total -> 24 bytes
}
