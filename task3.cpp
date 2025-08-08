#include<bits/stdc++.h>
using namespace std;
class rectangle{
    public:
    float length,breadth;

    void rectangle(float l, float b)
    {
        length = l;
        breadth = b;
    }

    void area()
    {
        float area = length * breadth;
        cout << "Area of the rectangle: " << area << endl;
    }

    void perimeter()
    {
        float perimeter = 2 * (length + breadth);
        cout << "Perimeter of the rectangle: " << perimeter << endl;
    }
};

int main()
{
    rectangle r1(23.31,12.34);
    r1.area();
    r1.perimeter();
    return 0;
}