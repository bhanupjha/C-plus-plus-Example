// size of obj with data member   -> will give 8 bytes why?
// a and b gets  its own memmory but c only one shared memory location exist for entire class
// sizeof(object) -> counts non static data member of the class.
// suppose ABC obj1, obj2 -> obj1 -> a - 4 bytes, b - 4 bytes  (total 8 bytes)
//                           obj2 -> a - 4 bytes, b - 4 bytes  (total 8 bytes)
//                           ABC :: C  -> 4 bytes(one shared copy) -> both obj1 and obj2 can accees this same variable.
#include <iostream>
using namespace std;

class ABC
{
	int a, b;
	static int c;
	public :
	ABC()
	{
		cout<<"Enter the a and b: "<<endl;
		cin>>a>>b;
		c++;
	}
	ABC(int x, int y)
	{
		a=x;
		b=y;
		c++;
	}
	ABC(ABC &obj)
	{
		a = obj.a;
		b = obj.b;
		c++;
	}
	void print()
	{
		cout<<"No.of object created till now: "<<c<<endl;
		cout<<"a: "<<a<<endl;
		cout<<"b: "<<b<<endl;
	}
};

int ABC :: c;

int main()
{
	ABC obj1;
	cout<<"Size of obj with data member: "<<sizeof(obj1)<<endl;  // 8 bytes
}
