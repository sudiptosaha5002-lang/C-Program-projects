#include<iostream>
using namespace std;
class palindrome
{
	int n,r,rev,num;
	public:
		void input()
		{
			cout<<"enter any number";
			cin>>n;
		}
		void output()
		{
			rev=0;
			num=n;
			while(n>0)
			{
				r=n%10;
				rev=rev*10+r;
				n=n/10;
			}
		    if(rev==num)
		       cout<<"Palindrome number";
		    else
		       cout<<"not Palindrome number";
		}
		
};

int main()
{
	palindrome obj;
	obj.input();
	obj.output();
	return 0;
}
