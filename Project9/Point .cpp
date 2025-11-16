#include<iostream>
using namespace std;

class Point
{
    int x;
    int y;
public:
    Point(int a = 0, int b = 0) : x(a), y(b) {}

};

template<class T1, class T2>
class Numbers
{
    T1 a;
    T2 b;
public:
    Numbers() : a(), b() {}
    Numbers(T1 _a, T2 _b) : a(_a), b(_b) {}

    void Init(T1 _a, T2 _b) { a = _a; b = _b; }

    void InitRandom() { a = T1(1, 2); b = T2(3, 4); }

    void Output() { cout << a << "\t" << b << endl; }
};

int main()
{
    Numbers<int, double> obj1(10, 2.5);
    obj1.Output();

    Numbers<Point, Point> obj2(Point(1, 2), Point(3, 4));
    obj2.InitRandom();
    obj2.Output();
}
