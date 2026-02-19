#include<iostream>
using namespace std;
class DigitSum
{
	int i,n,sum;
	public:
		  void input()
		  {
		  	cout<<"enter any number";
		  	cin>>n;
		  }
		  void calculate()
		  {
		  	sum=0;
		  	while(n>0)
		  	{
		  		i=n%10;
		  		n=n/10;
		  		sum=sum+i;
			}
			cout<<"Sum of all its digits:"<< sum;
		  }
};

int main()
{
	DigitSum obj;
	obj.input();
	obj.calculate();
	return 0;
}
