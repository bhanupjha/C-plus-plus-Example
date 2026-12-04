// abstract class pure virtual function must be redefined in child class if not leads to child class also
// abstract class
class rectangle : public shape
{
	protected: float len, bre;
	public : rectangle()
		 {
			 cout<<"Rectangle constructor"<<endl;
			 cout<<"Enter the length and breadth: "<<endl;
			 cin>>len>>bre;
		 }
		 ~rectangle()
		 {
			 cout<<"Rectangle destructor"<<endl;
		 }
		 void calarea()
		 {
			 area = len*bre;
		 }
		 void calperi()
		 {
			 peri = 2*(len+bre);
		 }
		 void print()
		 {
			 shape :: print();
			 cout<<"Len: "<<len<<endl;
			 cout<<"bre: "<<bre<<endl;
		 }
		 void whoami()
		 {
			 cout<<"I am a Reactangle"<<endl;
		 }

};

