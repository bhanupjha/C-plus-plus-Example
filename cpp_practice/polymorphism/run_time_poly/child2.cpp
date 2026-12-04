class child2 : public Mother
{
	public: child2()
		{
			cout<<"child2 constructor"<<endl;
		}
		void whoami()
		{
			cout<<"I am in child2 class"<<endl;
		}
		void hobby()
		{
			cout<<"listening"<<endl;
		}
		void qual()
		{
			cout<<"BCA"<<endl;
		}
		void profession()
		{
			cout<<"software Eng."<<endl;
		}
		~child2()
		{
			cout<<"child2 destructor"<<endl;
		}
};
