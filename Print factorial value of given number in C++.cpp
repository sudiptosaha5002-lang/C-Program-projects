#include<iostream>
using namespace std;
class Factorial
{
	int n,i,f;
	public:
		void input()
		{
			cout<<"enter any number";
			cin>>n;
		}
		void output()
		{
			f=1;
			for(i=1; i<=n; i++)
			{
				f=f*i;
			}
			cout<<f;
		}
};

int main()
{
	Factorial obj;
	obj.input();
	obj.output();
	return 0;
}
