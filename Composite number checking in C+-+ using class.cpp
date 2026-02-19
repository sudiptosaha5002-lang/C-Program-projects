#include<iostream>
#include<conio.h>
using namespace std;
class composite
{
	int n,i,c;
	public:
		void input()
		{
			cout<<"enter any number";
			cin>>n;
		}
		void output()
		{
			c=0;
			for(i=1;i<=n;i++)
			{
				if(n%i==0)
				{
					c++;
				}
			}
			if(c>2)
			cout<<"Composite number";
			else
			cout<<"not Composite";
		
		}
};

int main()
{
	composite obj;
	obj.input();
	obj.output();
	return 0;
}
