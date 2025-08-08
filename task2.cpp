#include<bits/stdc++.h>
using namespace std;
class account{
    private:
    double balance;

    protected:
    string accNo;

    public:
    string holderName;

    void setdata(string n, string acno, double bal)
    {   
        holderName = n;
        accNo = acno;
        balance = bal;
    }

    void display()
    {
        cout << "Holder Name :" << " " << holderName << endl;
        cout << "Account Number :" << " " << accNo << endl;
        cout << "Balance :" << " " << balance << endl;
    }
};

int main()
{
    account a1;
    a1.setdata("Chef","OKSBIWDC234",10340.2638);
    a1.display();
}