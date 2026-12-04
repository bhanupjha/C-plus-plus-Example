class Mother
{
	protected:
		int age;
		char name[20];
	public: Mother()
		{
			cout<<"Mother constructor"<<endl;
			cout<<"Enter the age: "<<endl;
			cin>>age;
			cout<<"Enter the name: "<<endl;
			cin>>name;
		}
		void whoami()
		{
			cout<<"I am in mother class"<<endl;
		}
		void hobby()
		{
			cout<<"painting:"<<endl;
		}
		void qual()
		{
			cout<<"B.tech"<<endl;
		}
		void profession()
		{
			cout<<"Home maker"<<endl;
		}
		void print()
		{
			cout<<"Age: "<<age<<endl;
			cout<<"Name: "<<name<<endl;
		}
		~Mother()
		{
			cout<<"Mother destructor"<<endl;
		}
};
