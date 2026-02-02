#include <iostream>
using namespace std;

class Circle {
    private :
    double radius;
    double pi = 3.14159;

    public :
    double getpi() {
        return pi;
    }
    void setRadius() {
        cout << "Enter Radius Of a Circle : ";
        cin >> radius;
    }
    double getRadius() {
        return radius;
    }

    double getArea() {
        double area = pi * radius * radius;
        return area;
    }

    double getDiameter() {
        double diameter = radius * 2;
        return diameter;
    }

    double getCircumference() {
        double circumference = 2 * pi * radius;
        return circumference; 
    }
};

int main () {
    Circle c1;

    c1.getpi();
    c1.setRadius();
    cout << "Radius of Circle is " << c1.getRadius() << endl;
    cout << "AREA of Circle is " << c1.getArea() << " meters^2 "<< endl;
    cout << "DIAMETER of Circle is " << c1.getDiameter() << " meters" << endl;
    cout << "CIRCUMFERENCE of Circle is " << c1.getCircumference() << " meters" << endl;

    return 0;
}