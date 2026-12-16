
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }

    double divide(int a, int b) {
        if (b == 0) {
            cout << "Division by zero!" << endl;
            return 0;
        }
        return (double)a / b;
    }

    double divide(double a, double b) {
        if (b == 0) {
            cout << "Division by zero!" << endl;
            return 0;
        }
        return a / b;
    }
};

class Distance {
private:
    int feet;
    int inches;

    void normalize() {
        if (inches >= 12) {
            feet += inches / 12;
            inches = inches % 12;
        }
    }

public:
    Distance(int f = 0, int i = 0) {
        feet = f;
        inches = i;
        normalize();
    }

    Distance operator+(Distance d) {
        Distance temp;
        temp.feet = feet + d.feet;
        temp.inches = inches + d.inches;
        temp.normalize();
        return temp;
    }

    void display() {
        cout << feet << " feet " << inches << " inches" << endl;
    }
};

int main() {
    Calculator c;

    cout << "Addition (int): " << c.add(10, 20) << endl;
    cout << "Addition (double): " << c.add(10.5, 20.5) << endl;
    cout << "Addition (3 numbers): " << c.add(10, 20, 30) << endl;

    cout << "Division (int): " << c.divide(20, 5) << endl;
    cout << "Division (double): " << c.divide(10.5, 2.5) << endl;

    Distance d1(5, 8);
    Distance d2(3, 9);

    Distance d3 = d1 + d2;

    cout << "\nTotal Distance: ";
    d3.display();

    return 0;
}
