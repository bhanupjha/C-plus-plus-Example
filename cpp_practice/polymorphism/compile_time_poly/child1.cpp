class child1 : public Mother
{
	public: child1()
		{
			cout<<"child1 constructor"<<endl;
		}
		void whoami()
		{
			cout<<"I am in child1 class"<<endl;
		}
		void hobby()
		{
			cout<<"singing:"<<endl;
		}
		void qual()
		{
			cout<<"M.tech"<<endl;
		}
		void profession()
		{
			cout<<"Embedded Eng."<<endl;
		}
		~child1()
		{
			cout<<"child1 destructor"<<endl;
		}
};
