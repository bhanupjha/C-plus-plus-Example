#include <iostream>
using namespace std;

class Time
{
	int hour, minutes, second;
	public : Time()
		 {
			 cout<<"Enter the First time: ";
			 cin>>hour>>minutes>>second;
		 }
		 Time(int h, int m, int s)
		 {
			 hour=h;
			 minutes=m;
			 second=s;
			 cout<<"Enter the second time: ";
			 cin>>hour>>minutes>>second;
		 }
		 void display()
		 {
			 cout<<hour<<":"<<minutes<<":"<<second<<endl;
		 }
		 Time operator+(Time &obj)
		 {
			 static Time &temp=obj;
			 temp.hour = hour+obj.hour;
			 temp.minutes = minutes+obj.minutes;
			 temp.second = second+obj.second;
			 return temp;
		 }
		 Time operator-(Time &obj)
                 {
                         static Time &tem=obj;
                         tem.hour = hour-obj.hour;
                         tem.minutes = minutes-obj.minutes;
                         tem.second = second-obj.second;
                         return tem;
                 }
};

int main()
{
	Time obj;
	cout<<"First Time: ";
	obj.display();
	Time obj1(1,1,1);
	cout<<"Second Time: ";
	obj1.display();
	obj=obj+obj1;  // obj -> obj.operator+(obj1);
	cout<<"Sum of times: ";
	obj.display();
	obj1=obj-obj1;  // obj1 -> obj.operator-(obj1);
	cout<<"Diffrence of times: ";
	obj.display();

	
}
