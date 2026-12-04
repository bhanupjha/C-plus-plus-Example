// her parent pointer created and stored the child address through switch case child1/child2/child3
// by default parent member function will execute
// did not deallocation of memory done so no destructor called

#include <iostream>
using namespace std;

#include "mother.cpp"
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
	}

}
