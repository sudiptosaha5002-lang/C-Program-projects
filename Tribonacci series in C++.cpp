#include<iostream>
using namespace std;
class Tribonacci
{
	int a,b,c,d,i;
	public:
		void output()
		{
			a=0;
			b=1;
			c=1;
			cout<<a<<","<<b<<","<<c<<",";
			for(i=1; i<=8; i++)
			{
				d=a+b+c;
				a=b;
				b=c;
				c=d;
				cout<<c<<",";
			}
		}
};

int main()
{
	Tribonacci obj;
	obj.output();
	return 0;
}
