#include<bits/stdc++.h>
using namespace std;
class student {
public:
    string name, rollno;

    student(string n, string r) {
        name = n;
        rollno = r;
    }

    void display() {
        cout << name << " " << rollno << endl;
    }
};

int main()
{
    student s("Alice","24B11AD123");
    student s1("Bob","24B11AD456");
    s.display();
    s1.display();
    return 0;
}