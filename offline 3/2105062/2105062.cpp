#include<iostream>
// your code
using namespace std;

class Point2D
{
    double x,y;
public:
    Point2D()
    {
        x = 0;
        y = 0;
    }
    Point2D(double x, double y);
    void setX(double x);
    void setY(double y);
    double getX();
    double getY();
    void print();
    ~Point2D();
    // your code
    Point2D operator+(Point2D P1);
    Point2D operator*(double n);
    bool operator==(Point2D P1);
    bool operator!=(Point2D P1);
};

Point2D::Point2D(double argx,double argy)
{
    x = argx;
    y = argy;
}

void Point2D::setX(double argx)
{
    x=argx;
}

void Point2D::setY(double argy)
{
    y = argy;
}

double Point2D::getX()
{
    return x;
}

double Point2D::getY()
{
    return y;
}

void Point2D::print()
{
    cout << "(" << x << "," << y << ")";
}

Point2D::~Point2D()
{
    x = 0;
    y = 0;
}

// your code
Point2D Point2D:: operator +(Point2D P1)
{
    Point2D P3;
    P3.setX(x+P1.getX());
    P3.setY(y+P1.getY());
    return P3;
}

Point2D Point2D:: operator *(double n)
{
    Point2D P;
    P.setX(x*n);
    P.setY(y*n);
    return P;
}

bool Point2D:: operator==(Point2D P1)
{
    if(P1.getX()==x&&P1.getY()==y)
        return true;
    else
        return false;
}

bool Point2D:: operator!=(Point2D P1)
{
    if(P1.getX()!=x||P1.getY()!=y)
        return true;
    else
        return false;

}

class Circle
{
    Point2D center;
    double radius;
public:
    Circle();
    Circle(Point2D c, double r);
    void setCenter(Point2D c);
    void setRadius(double r);
    Point2D getCenter();
    double getRadius();
    void print();
    ~Circle();
    // your code
    Circle operator+(Point2D P);
    Circle operator*(double n);
    Circle operator+(Circle C2);
    Circle operator-(Circle C2);
    bool operator==(Circle C2);
    bool operator>(Circle C2);
    bool operator>=(Circle C2);
    bool operator<(Circle C2);
    bool operator<=(Circle C2);
    Circle operator++();
    Circle operator++(int C2);



};


Circle:: Circle()
{
    center.setX(0);
    center.setY(0);
    radius=0;
}

Circle::Circle(Point2D c, double r)
{
    center.setX(c.getX());
    center.setY(c.getY());
    radius=r;
}

void Circle::setCenter(Point2D c)
{
    center.setX(c.getX());
    center.setY(c.getY());
}

void Circle::setRadius(double r)
{
    radius=r;
}
Point2D Circle::getCenter()
{
    return center;
}
double Circle::getRadius()
{
    return radius;
}

void Circle::print()
{
    cout << "[Center: ";
    center.print();
    cout << " Radius: " << radius;
    cout<<"]";
}

Circle::~Circle()
{
    center.setX(0);
    center.setY(0);
    radius=0;
}

// your code

Circle Circle::operator+(Point2D P1)
{
    Circle C;
    C.setCenter(center+P1);
    C.setRadius(radius);
    return C;
}

Circle Circle::operator*(double n)
{
    Circle C;
    C.setCenter(center*n);
    C.setRadius(radius*n);
    return C;
}

Circle Circle:: operator+(Circle C2)
{
    Circle C;
    double a;
    a=radius/(radius+C2.getRadius());
    C.setCenter(center*a+C2.getCenter()*(1-a));
    C.setRadius(radius+C2.getRadius());
    return C;
}

Circle Circle:: operator-(Circle C2)
{
    Circle C;
    double a;
    a=radius/(radius+C2.getRadius());
    C.setCenter(center*a+C2.getCenter()*(1-a));
    C.setRadius(radius-C2.getRadius());
    return C;
}

bool Circle::operator ==(Circle C2)
{
    if(radius==C2.getRadius())
        return true;
    else
        return false;
}

bool Circle:: operator >(Circle C2)
{
    if(radius>C2.getRadius())
        return true;
    else
        return false;
}

bool Circle:: operator >=(Circle C2)
{
    if(radius>=C2.getRadius())
        return true;
    else
        return false;
}

bool Circle:: operator <(Circle C2)
{
    if(radius<C2.getRadius())
        return true;
    else
        return false;
}

bool Circle:: operator <=(Circle C2)
{
    if(radius<=C2.getRadius())
        return true;
    else
        return false;
}
Circle Circle::operator++()
{
    radius++;
    return *this;
}

Circle Circle::operator++(int)
{
    Circle dummy(*this);
    radius++;
    return dummy;
}

class Rectangle
{
    Point2D topRightPoint,bottomLeftPoint;
public:
    Rectangle();
    Rectangle(Point2D oneCorner,Point2D anotherCorner);
    void setTopRightPoint(Point2D oneCorner);
    void setbottomLeftPoint(Point2D anotherCorner);
    Point2D getTopRightPoint();
    Point2D getBottomLeftPoint();
    void print();
    ~Rectangle();
    // your code
    Rectangle operator+(Point2D P);
    Rectangle operator*(double n);
};

Rectangle::Rectangle()
{
    topRightPoint.setX(0);
    topRightPoint.setY(0);
    bottomLeftPoint.setX(0);
    bottomLeftPoint.setY(0);
}
Rectangle::Rectangle(Point2D oneCorner,Point2D anotherCorner)
{
    topRightPoint=oneCorner;
    bottomLeftPoint=anotherCorner;
}

void Rectangle::setTopRightPoint(Point2D oneCorner)
{
    topRightPoint=oneCorner;
}
void Rectangle::setbottomLeftPoint(Point2D anotherCorner)
{
    bottomLeftPoint=anotherCorner;
}
Point2D Rectangle::getTopRightPoint()
{
    return topRightPoint;
}
Point2D Rectangle::getBottomLeftPoint()
{
    return bottomLeftPoint;
}

void Rectangle::print()
{
    cout<<"[Top Right Point: ";
    topRightPoint.print();
    cout<<"  Bottom left Point: ";
    bottomLeftPoint.print();
    cout<<"]";
}
Rectangle::~Rectangle()
{
    topRightPoint.setX(0);
    topRightPoint.setY(0);
    bottomLeftPoint.setX(0);
    bottomLeftPoint.setY(0);
}

// your code

Rectangle Rectangle:: operator +(Point2D P)
{
    Rectangle R;
    R.setbottomLeftPoint(bottomLeftPoint+P);
    R.setTopRightPoint(topRightPoint+P);
    return R;
}

Rectangle Rectangle::operator*(double n)
{
    Rectangle R;
    R.setbottomLeftPoint(bottomLeftPoint*n);
    R.setTopRightPoint(topRightPoint*n);
    return R;

}

int main()
{
    Point2D p1(5,10),p2(15,10),p3;
    Circle c1(p1,10),c2,c3;
    Rectangle r1(p1,p2),r2;
    // your code


    p3= p1+p2;
    cout<<"The sum of p1 and p2 "<<endl;
    p3.print();
    cout<<endl;

    p3=p1*10;
    cout<<"The multiplication of p1 and 10 "<<endl;
    p3.print();
    cout<<endl;


    if(p1==p2)
        cout<<"the points p1 and p2 are same"<<endl;
    else
        cout<<"the points p1 and p2 are not same"<<endl;

    if(p1!=p2)
        cout<<"the points p1 and p2 are not same"<<endl;
    else
        cout<<"the points p1 and p2 are same"<<endl;

    c2=c1+p1;
    cout<<"The sum of c1 and p1 "<<endl;
    c2.print();
    cout<<endl;

    c2=c1*10;
    cout<<"The multipication of c1 and 10 "<<endl;
    c2.print();
    cout<<endl;


    c3=c1+c2;
    cout<<"The sum of c1 and c2 "<<endl;
    c3.print();
    cout<<endl;

    c3=c1-c2;
    cout<<"The difference of c1 and c2 "<<endl;
    c3.print();
    cout<<endl;


    if(c1==c2)
        cout<<" c1 and c2 are same"<<endl;
    else
        cout<<" c1 and c2 are not same"<<endl;

    if(c1>c2)
        cout<<" c1 is larger "<<endl;
    else
        cout<<" c2 is larger "<<endl;

    if(c1>=c2)
        cout<<" c1 is larger or equal"<<endl;
    else
        cout<<" c2 is larger or equal"<<endl;

    if(c1<c2)
        cout<<" c1 is less than c2"<<endl;
    else
        cout<<" c2 is less than c1"<<endl;

    if(c1<=c2)
        cout<<" c1 is less than or equal to c2"<<endl;
    else
        cout<<" c2 is less than or equal to c1"<<endl;

    c3=++c1;
    cout<<"c3=++c1"<<endl;
    cout<<"c3 "<<endl;
    c3.print();
    cout<<endl;
    cout<<"c1 "<<endl;
    c1.print();
    cout<<endl;

    c3=c1++;
    cout<<"c3=c1++"<<endl;
    cout<<"c3 "<<endl;
    c3.print();
    cout<<endl;
    cout<<"c1 "<<endl;
    c1.print();
    cout<<endl;

    r2=r1+p2;
    cout<<"r2=r1+p2"<<endl;
    cout<<endl;
    r2.print();
    cout<<endl;

    r2=r1*10;
    cout<<"r2=r1*10"<<endl;
    cout<<endl;
    r2.print();



    return 0;
}
