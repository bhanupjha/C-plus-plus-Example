#include <iostream>
using namespace std;

class manager;
class company;

class Employee
{
	int emp_id, basic_salary;
	public : void Input()
		 {
			 cout<<"Enter the emp id: "<<endl;
			 cin>>emp_id;
			 cout<<"Enter the basic salary: "<<endl;
			 cin>>basic_salary;
		 }
		 friend void compare(Employee, manager);
		 void calcSalary(company);
		 void checkmanager(manager);
};

class company
{
	int bonus, allowance;
	public : void Input()
		 {
			 cout<<"Enter the bonus: "<<endl;
			 cin>>bonus;
			 cout<<"Enter the allowance: "<<endl;
			 cin>>allowance;
		 }
		 friend void Employee :: calcSalary(company); 

};

class manager
{
	int manager_id, experience;
	public : void Input()
		 {
			 cout<<"Enter the manager id: "<<endl;
			 cin>>manager_id;
			 cout<<"Enter experience: "<<endl;
			 cin>>experience;
		 }
		 friend class Employee;
		 friend void compare(Employee, manager);
};

void compare(Employee ob, manager obj)
{
	if(ob.emp_id>obj.manager_id)
	{
		cout<<"Employee id is greater than manager id"<<endl; 
	}
	else
		cout<<"Manager id is greater than emp id"<<endl;
}

void Employee :: calcSalary(company obj1)
{
	cout<<"Total Employee salary: "<<basic_salary + obj1.bonus + obj1.allowance<<endl;
}

void Employee :: checkmanager(manager obj5)
{
	cout<<"Manager id: "<<obj5.manager_id<<endl;
        cout<<"Manager Experience: "<<obj5.experience<<endl;
}

int main()
{
	Employee eobj;
	company cobj;
	manager mobj;
	eobj.Input();
	mobj.Input();
	cobj.Input();
	eobj.calcSalary(cobj);
	eobj.checkmanager(mobj);
	compare(eobj, mobj);

}
