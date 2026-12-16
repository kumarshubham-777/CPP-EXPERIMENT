#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Shape {
protected:
    string color;

public:
    Shape(string c = "Unknown") {
        color = c;
    }

    virtual void draw() const {
        cout << "Drawing a generic shape..." << endl;
    }

    virtual float area() const {
        return 0;
    }

    virtual float perimeter() const {
        return 0;
    }

    virtual void displayInfo() const {
        cout << "Color: " << color << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }

    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    float radius;

public:
    Circle(float r, string c) : Shape(c) {
        radius = r;
    }

    void draw() const override {
        cout << "Drawing a Circle..." << endl;
    }

    float area() const override {
        return 3.14 * radius * radius;
    }

    float perimeter() const override {
        return 2 * 3.14 * radius;
    }
};

class Rectangle : public Shape {
private:
    float length, breadth;

public:
    Rectangle(float l, float b, string c) : Shape(c) {
        length = l;
        breadth = b;
    }

    void draw() const override {
        cout << "Drawing a Rectangle..." << endl;
    }

    float area() const override {
        return length * breadth;
    }

    float perimeter() const override {
        return 2 * (length + breadth);
    }
};

int main() {
    Circle c(5, "Red");
    Rectangle r(10, 5, "Blue");

    Shape *s;

    s = &c;
    s->draw();
    s->displayInfo();

    cout << endl;

    s = &r;
    s->draw();
    s->displayInfo();

    return 0;
}
