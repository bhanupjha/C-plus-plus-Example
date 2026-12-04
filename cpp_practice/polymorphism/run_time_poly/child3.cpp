class child3 : public Mother
{
	public: child3()
		{
			cout<<"child3 constructor"<<endl;
		}
		void whoami()
		{
			cout<<"I am in child3 class"<<endl;
		}
		void hobby()
		{
			cout<<"playing"<<endl;
		}
		void qual()
		{
			cout<<"MBBS"<<endl;
		}
		void profession()
		{
			cout<<"Surgeon"<<endl;
		}
		~child3()
		{
			cout<<"child3 destructor"<<endl;
		}
};
