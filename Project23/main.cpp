#include <iostream>
using namespace std;

class Point
{
private:
    int x;
    int y;
public:
    Point() : x(0), y(0) {}

    Point(int a, int b) : x(a), y(b) {}

    int GetX() const { return x; }
    int GetY() const { return y; }

    void SetX(int _x) { x = _x; }
    void SetY(int _y) { y = _y; }

    friend ostream& operator<<(ostream& out, const Point& p)
    {
        out << "(" << p.x << ", " << p.y << ")";
        return out;
    }

    friend istream& operator>>(istream& in, Point& p)
    {
        cout << "¬ведите X: ";
        in >> p.x;
        cout << "¬ведите Y: ";
        in >> p.y;
        return in;
    }
};

template<class T1, class T2>
class Numbers
{
private:
    T1 a;
    T2 b;

public:
    Numbers() : a(), b() {}
    Numbers(T1 _a, T2 _b) : a(_a), b(_b) {}

    void Init(T1 _a, T2 _b) { a = _a; b = _b; }

    void InitRandom()
    {
        a = T1(); 
        b = T2();
    }

    void Output()
    {
        cout << a << "\t" << b << endl;
    }

    T1 GetA() const { return a; }
    T2 GetB() const { return b; }
    void SetA(T1 _a) { a = _a; }
    void SetB(T2 _b) { b = _b; }
};

int main()
{
    Numbers<int, double> obj1(10, 2.5);
    obj1.Output();

    Numbers<Point, Point> obj2(Point(1, 2), Point(3, 4));
    obj2.InitRandom();
    obj2.Output();
}