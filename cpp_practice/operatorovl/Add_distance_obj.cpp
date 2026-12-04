#include <iostream>
using namespace std;

class Distance
{
	int meter, centimeter;
	public : void Input()
		 {
			 cout<<"Enter the meter: "<<endl;
			 cin>>meter;
			 cout<<"Enter the centimeter:"<<endl;
			 cin>>centimeter;
		 }
		 void display()
		 {
			 cout<<"Distance: "<<endl;
			 cout<<"Meter: "<<meter<<endl;
			 cout<<"Centimeter: "<<centimeter<<endl;
		 }
		 Distance operator+(Distance);
};

Distance Distance :: operator+(Distance obj)
{
	Distance temp;
	temp.meter = meter + obj.meter;
	temp.centimeter = centimeter + obj.centimeter;
	// 100 cm = 1m
	temp.meter += temp.centimeter/100;
	temp.centimeter = temp.centimeter%100;
	return temp;
}

int main()
{
	Distance d1, d2, d3;
	d1.Input();
	d2.Input();
	d3 = d1 + d2;   //d3 = d1.operator+(d2);
	d3.display();
}
