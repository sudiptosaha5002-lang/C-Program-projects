#include<iostream>
using namespace std;
class Reverse
{
	int n,r,rev;
	public:
		  void input()
		  {
		  	cout<<"enter any number";
		  	cin>>n;
		  }
		  void output()
		  {
		  	rev=0;
		  	while(n>0)
		  	{
		  		r=n%10;
		  		rev=rev*10+r;
		  		n=n/10;
			}
			cout<<"Reversed number"<< rev <<endl;
		  }
};

int main()
{
	Reverse obj;
	obj.input();
	obj.output();
}
