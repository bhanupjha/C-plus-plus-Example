Matrix :: Matrix()
{
	cout<<"default cons"<<endl;
	for(int i=0; i<2; i++)
	{
		for(int j=0; i<2; j++)
		{
			a[i][j]=0;
		}
	}
}

Matrix :: Matrix(int (*p)[2])
{
	cout<<"parametrized constructor"<<endl;
	for(int i=0; i<2; i++)
	{
		for(int j=0; j<2; j++)
		{
			a[i][j]=p[i][j];
		}
	}
}

Matrix :: ~Matrix()
{
	cout<<"matrix destructor"<<endl;
}

void Matrix :: print()
{
	for(int i=0; i<2; i++)
	{
		for(int j=0; j<2; j++)
		{
			cout<<a[i][j]<<" ";
		}
	}
	cout<<endl;
}

Matrix & Matrix :: Add(Matrix &M)
{
	static Matrix temp;
	for(int i=0; i<2; i++)
	{
		for(int j=0; j<2; j++)
		{
			temp.a[i][j]=a[i][j]+M.a[i][j];
		}
	}
	return temp;
}
/*
Matrix & Matrix :: sub(Matrix &M)
{
	static Matrix temp;
	for(int i=0; i<2; i++)
	{
		for(int j=0; i<2; j++)
		{
			temp.a[i][j]=a[i][j]-M.a[i][j];
		}
	}
	return temp;
}*/
