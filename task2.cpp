#include <iostream>

class shape {
public:
    virtual double area() const = 0; // абстрактный метод
    virtual void print() const {
        std::cout << "shape\n";
    }
};

class circle : public shape {
    double r;
public:
    circle(double r) : r(r) {}
    double area() const override {
        return 3.14 * r * r;
    }
    double getradius() const { return r; } // специфический метод
};

class rectangle : public shape {
    double w, h;
public:
    rectangle(double w, double h) : w(w), h(h) {}
    double area() const override {
        return w * h;
    }
};

int main() {
    shape* shapes[2];
    shapes[0] = new circle(5);
    shapes[1] = new rectangle(4, 3);

    // приводим, зная реальный тип
    circle* c = static_cast<circle*>(shapes[0]);
    std::cout << c->getradius() << std::endl;

    // неправильное приведение 
    circle* bad = static_cast<circle*>(shapes[1]);
    // поведение неопределено

    delete shapes[0];
    delete shapes[1];

    return 0;
}