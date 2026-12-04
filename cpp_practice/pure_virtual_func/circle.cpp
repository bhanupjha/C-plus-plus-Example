// abstract class pure virtual function must be redefined in child class if not leads to child class also
// abstract class
class circle : public shape
{
	protected: float radius;
	public : circle()
		 {
			 cout<<"circle constructor"<<endl;
			 cout<<"Enter the Radius: "<<endl;
			 cin>>radius;
		 }
		 ~circle()
		 {
			 cout<<"Radius destructor"<<endl;
		 }
		 void calarea()
		 {
			 area = 3.14*(radius*radius);
		 }
		 void calperi()
		 {
			 peri = 2*3.14*radius;
		 }
		 void print()
		 {
			 shape :: print();
			 cout<<"Radius: "<<radius<<endl;
		 }
		 void whoami()
		 {
			 cout<<"I am a Circle"<<endl;
		 }

};

