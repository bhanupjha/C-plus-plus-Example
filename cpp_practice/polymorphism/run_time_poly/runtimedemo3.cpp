// virtual function in parent class are supposed to redefine in child class and this process is called 
// function overriding
// when we define virtual function in base class -> child class member function will be called through ptr 
// if we want to deallocate the memory and remove the resource completely then make virtual parent destructor 
// otherwise it leads to undefined behaviour.

#include <iostream>
using namespace std;

#include "mother1.cpp"
#include "child1.cpp"
#include "child2.cpp"
#include "child3.cpp"

int main()
{
	Mother *ptr = NULL;
	char choice;
	cout<<"A. child1 B. child2 C. child3"<<endl;
	cout<<"Enter the choice"<<endl;
	cin>>choice;
	switch(choice)
	{
		case 'A': ptr=new child1;
			  break;
		case 'B': ptr=new child2;
                          break;
		case 'C': ptr=new child3;
                          break;
		default : cout<<"Invalid choice"<<endl;
	}
	if(ptr)
	{
		ptr->whoami();
		ptr->hobby();
		ptr->qual();
		ptr->profession();
		ptr->print();
		delete ptr;
		ptr=NULL;
	}

}
