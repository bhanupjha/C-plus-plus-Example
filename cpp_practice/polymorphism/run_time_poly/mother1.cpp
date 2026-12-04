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
		virtual void whoami()
		{
			cout<<"I am in mother class"<<endl;
		}
		virtual void hobby()
		{
			cout<<"painting:"<<endl;
		}
		virtual void qual()
		{
			cout<<"B.tech"<<endl;
		}
		virtual void profession()
		{
			cout<<"Home maker"<<endl;
		}
		virtual void print()
		{
			cout<<"Age: "<<age<<endl;
			cout<<"Name: "<<name<<endl;
		}
	        virtual ~Mother()
		{
			cout<<"Mother destructor"<<endl;
		}
};
