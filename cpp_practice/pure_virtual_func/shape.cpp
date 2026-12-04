// if a class contatin at least one pure virtual function we call that class abstract class
// for an abstract class we cannot create object but we can create refrence and pointer.
class shape
{
	protected: float area, peri;
	public : shape()
		 {
			 cout<<"Shape constructor"<<endl;
			 area=peri=0;
		 }
		 virtual ~shape()
		 {
			 cout<<"Shape destructor"<<endl;
		 }
		 virtual void calarea()=0;
		 virtual void calperi()=0;
		 virtual void print()
		 {
			 cout<<"Area: "<<area<<endl;
			 cout<<"peri: "<<peri<<endl;
		 }
		 virtual void whoami()
		 {
			 cout<<"I am a shape";
		 }

};

