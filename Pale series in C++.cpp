#include<iostream>
using namespace std;
class PaleSeries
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
				c=(2*b)+a;
				a=b;
				b=c;
				cout<<c<<",";
			}
		}
};

int main()
{
	PaleSeries obj;
	obj.output();
	return 0;
}
