#include<bits/stdc++.h>
using namespace std;
class calculator{
    public:
    
    inline void add(double a, double b)
    {
        cout<< a+b << endl;
    }

    inline void sub(double a,double b)
    {
        cout << a-b << endl;
    }

    inline void multiply(double a,double b)
    {
        cout <<  (a*b) << endl;
    }
};
int main()
{
    while(1)
    {
    double a, b;
    char ch;
    calculator calc;
    cout << "enter the operation you want to perform :" << endl << "1 - addition" << endl << "2 - subtraction" << endl << "3 - multiplication" << endl;
    cin >> ch;
    cout << "Enter two numbers To perform selected operation" << endl;
    cin >> a >> b;
    switch(ch)
    {
        case '1': calc.add(a, b);
        break;
        case '2': calc.sub(a, b);
        break;
        case '3': calc.multiply(a, b);
        break;
        default: cout << "Invalid operation selected." << endl;
        break;
    }
}
    return 0;
}