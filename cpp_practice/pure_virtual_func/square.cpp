// abstract class pure virtual function must be redefined in child class if not leads to child class also
// abstract class
class square : public shape
{
	protected: float side;
	public : square()
		 {
			 cout<<"Rectangle constructor"<<endl;
			 cout<<"Enter the side: "<<endl;
			 cin>>side;
		 }
		 ~square()
		 {
			 cout<<"square destructor"<<endl;
		 }
		 void calarea()
		 {
			 area = side*side;
		 }
		 void calperi()
		 {
			 peri = 4*side;
		 }
		 void print()
		 {
			 shape :: print();
			 cout<<"Side: "<<side<<endl;
		 }
		 void whoami()
		 {
			 cout<<"I am a square"<<endl;
		 }

};

