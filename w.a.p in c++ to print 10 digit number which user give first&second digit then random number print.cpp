#include <iostream>
#include <cstdlib> 
#include <ctime> 
using namespace std;
class Number 
{
    int i;
    char num[11]; 
public:
     void generate(char firstDigit, char secondDigit) 
	 {
         num[0] = firstDigit; 
         num[1] = secondDigit; 
         for ( i = 2; i < 10; i++) 
		 {
            num[i] = rand() % 10 + '0'; 
         }
         num[10] = '\0'; 
     }
     
     void display() 
	 {
          cout << "Generated  Number: " << num;
     }
};

int main() 
{
 srand(time(0)); 
 char firstDigit, secondDigit;
 cout << "Enter the first digit: ";
 cin >> firstDigit;
 cout << "Enter the second digit: ";
 cin >> secondDigit;
 Number obj;
 obj.generate(firstDigit, secondDigit);
 obj.display();
 return 0;
}

