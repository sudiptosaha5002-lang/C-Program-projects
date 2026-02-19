#include<iostream>
#include<cmath>
using namespace std;
class Circle
{
	float radius,area;
	public:
		  void input()
		  {
		  	cout<<"enter the radius";
		  	cin>>radius;
		  }
		  void output()
		  {
		  	area=3.14 * radius * radius;
		  	cout<<"Area of circle is"<<area;
		  }
};

int main()
{
	Circle obj;
	obj.input();
	obj.output();
	return 0;
}
