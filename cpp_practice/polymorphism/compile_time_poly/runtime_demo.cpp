// here one parent pointer created and store the child address in parent pointer 
// by default parent member function called.
// and we have not deleted the allocated memory so destructor will not called. 

#include <iostream>
using namespace std;

class parent
{
	int data1;
	public : parent()
		 {
			 cout<<"parent constructor"<<endl;
			 data1=10;
		 }
		 void whoami()
		 {
			 cout<<"I am in parent"<<endl;
		 }
		 void print()
		 {
			 cout<<"data1: "<<data1<<endl;
		 }
		 ~parent()
		 {
			 cout<<"parent destructor"<<endl;
		 }

};

class child : public parent
{
	int data2;
	public : child()
		 {
			 cout<<"child constructor"<<endl;
			 data2 = 20;
		 }
		 void whoami()
		 {
			 cout<<"I am in child"<<endl;
		 }
		 void print()
		 {
			 cout<<"data2: "<<data2<<endl;
		 }
		 void hlw()
		 {
			 cout<<"hlw"<<endl;
		 }
		 ~child()
		 {
			 cout<<"child destructor"<<endl;
		 }
};

int main()
{
	parent *ptr;
	child cobj;
	ptr=&cobj;
	ptr->whoami();
	ptr->print();
//	ptr->hlw();  // throw an error -> hlw() not present in parent
}
