class Matrix
{
	int a[2][2];
	public : Matrix();
		 Matrix(int (*)[2]);
		 void print();
		 ~Matrix();
		 Matrix & Add(Matrix &);
		 Matrix & Sub(Matrix &);
};
