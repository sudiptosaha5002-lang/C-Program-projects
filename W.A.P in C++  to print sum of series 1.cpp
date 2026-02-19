#include<iostream>
using namespace std;
class Sumseries
{
	int n,i,j,k,sum;
	public:
		  void input()
		  {
		  	cout<<"enter the value of n :" <<endl;
		  	cin>>n;
		  }
		  void output()
		  {
		  	sum=0;
		  	k=0;
		  	for(i=0; i<=n; i++)
		  	{
		  		for(j=0; j<=i; j++)
		  		k=k+j;
		  		sum=sum+k;
		  		k=0;
			  }
			  cout<<"Series Summation:"<< sum <<endl;
		  }
};

int main()
{
	Sumseries obj;
	obj.input();
	obj.output();
	return 0;
}
