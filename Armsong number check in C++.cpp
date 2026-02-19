#include<iostream>
#include<math.h>
using namespace std;
class armstrong
{
	int n,r,sum,c,num1,num2;
	public:
		void input()
		{
			cout<<"enter any number";
			cin>>n;
		}
		void output()
		{
			sum=0;
			c=0;
			num1=n;
			num2=n;
			while(n>0)
			{
				n=n/10;
				c=c+1;
			}
			while(num1>0)
			{
				r=num1%10;
				sum=sum+pow(r,c);
				num1=num1/10;
			}
			if(sum==num2)
			cout<<"Armstrong number";
			else
			cout<<"not Armstrong number";
		}
};

int main()
{
	armstrong obj;
	obj.input();
	obj.output();
	return 0;
}
