#include <iostream>
using namespace std;

#include "shape.cpp"
#include "rectangle.cpp"
#include "square.cpp"
#include "circle.cpp"

int main()
{
	shape *ptr=NULL;
	char choice;
	cout<<"R. Rectangle  S. Square  C. Circle"<<endl;
	cout<<"Enter the choice: "<<endl;
        cin>>choice;
	switch(choice)
	{
		case 'R': ptr = new rectangle;
			  break;
		case 'S': ptr = new square;
			  break;
		case 'C': ptr = new circle;
			  break;
	        default: cout<<"Invalid input"<<endl;
			 break;
	}
	if(ptr)
	{
		ptr->whoami();
		ptr->calarea();
		ptr->calperi();
		ptr->print();
		delete ptr;
		ptr = NULL;
	}
}
