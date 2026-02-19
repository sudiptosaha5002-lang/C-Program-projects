
#include<iostream>
using namespace std;

class Prime 
{
    int i, n, c, d, num;
    public:
          void input() 
          {
             cout << "Enter any three-digit number" << endl;
             cin >> n;
          }

    void output() 
    {
        c = 0;
        d = 0;
        num = n;
        while (num != 0) 
        {
            num = num / 10;
            d++;
        }

        if (d == 3) 
        {  
            for (i = 1; i <= n; i++) 
            {
                if (n % i == 0) 
                {
                    c++;
                }
            }
            if (c == 2)
                cout << "Prime" << endl;
            else
                cout << "Not Prime" << endl;
        }
        else 
        {
            cout << "error!" << endl;
        }
    }
};

int main() 
{
    Prime obj;
    obj.input();
    obj.output();
    return 0;
}