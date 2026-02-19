#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
class Number
{
	int i;
	char num[11];
	public:
		void generate()
		{
			num[0]='7';
			num[1]='5';
			for(i=2; i<10; i++)
			{
				num[i]=rand()%10+'0';
			}
			num[10]='\0';
		}
		
		void display()
		{
			cout<<"Generated number\n"<<num;
		}
		
};

int main()
{
	srand(time(0));
	Number obj;
	obj.generate();
	obj.display();
	return 0;
}
