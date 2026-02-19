#include<iostream>
using namespace std;
class Fibonacci
{
	int a,b,c,i;
	public:
		void output()
		{
			a=0;
			b=1;
			cout<<a<<","<<b<<",";
			for(i=1; i<=8; i++)
			{
				c=a+b;
				a=b;
				b=c;
				cout<<c<<",";
			}
		}
};

int main()
{
	Fibonacci obj;
	obj.output();
	return 0;
}
