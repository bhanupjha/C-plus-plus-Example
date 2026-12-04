#include <iostream>
using namespace std;

class Result; // forward declaration 

class student
{
	int roll_no;
	float marks;
	public : void Input()
		 {
			 cout<<"Enter the roll no: "<<endl;
			 cin>>roll_no;
			 cout<<"Enter the marks: "<<endl;
			 cin>>marks;
		 }
		 void display()
		 {
			 cout<<"Roll no: "<<roll_no<<endl;
			 cout<<"Marks: "<<marks<<endl;
		 }
		 void calculate(Result);

};

class Result
{
	float bonus_marks, grace_marks;
	public : void input()
		 {
			 cout<<"Enter the bonus marks: "<<endl;
			 cin>>bonus_marks;
			 cout<<"Enter the grace marks: "<<endl;
			 cin>>grace_marks;
		 }
		 friend void student :: calculate(Result);
};

void student :: calculate(Result ob)
{
	cout<<"Final marks: "<<marks + ob.bonus_marks + ob.grace_marks<<endl;
}

int main()
{
	student obj;
	Result obj1;
	obj.Input();
	obj1.input();
	obj.display();
	obj.calculate(obj1);
}
