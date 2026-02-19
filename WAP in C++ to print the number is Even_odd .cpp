#include<iostream>
using namespace std;
class OddEvenNumber
{
 int a;
 public:
      void input()
      {
        cout << "enter any number";
        cin >> a;
      }
      void output()
      {
        if(a%2==0)
        {
          cout << "Even number";
        }
        else
        cout << "Odd number";
      }
};

int main()
{
  OddEvenNumber obj;
  obj.input();
  obj.output();
  return 0;
}