//#include <iostream>
//#include <vector>
//#include <typeinfo>
//
//class Shape {
//public:
//    virtual ~Shape() {} // нужен для работы dynamic_cast 
//    virtual double area() const = 0;
//};
//
//class Circle : public Shape {
//    double r;
//public:
//    Circle(double r) : r(r) {}
//
//    double area() const override {
//        return 3.14 * r * r;
//    }
//
//    double getRadius() const { return r; } // специфический метод
//};
//
//class Rectangle : public Shape {
//    double w, h;
//public:
//    Rectangle(double w, double h) : w(w), h(h) {}
//
//    double area() const override {
//        return w * h;
//    }
//
//    double getWidth() const { return w; }
//    double getHeight() const { return h; }
//};
//
//void processShape(Shape* s) {
//    // dynamic_cast проверяет реальный тип во время выполнения
//    if (Circle* c = dynamic_cast<Circle*>(s)) {
//        std::cout << "circle: r=" << c->getRadius()
//            << " area=" << c->area() << std::endl;
//    }
//    else if (Rectangle* r = dynamic_cast<Rectangle*>(s)) {
//        std::cout << "rectangle: w=" << r->getWidth()
//            << " h=" << r->getHeight()
//            << " area=" << r->area() << std::endl;
//    }
//    else {
//        std::cout << "unknown shape\n";
//    }
//}
//
//int main() {
//    std::vector<Shape*> v;
//    v.push_back(new Circle(2));
//    v.push_back(new Rectangle(3, 4));
//
//    // обработка всех объектов
//    for (auto s : v)
//        processShape(s);
//
//    // dynamic_cast для ссылки (выбрасывает исключение при ошибке)
//    try {
//        Shape* s = new Circle(5);
//        Rectangle& ref = dynamic_cast<Rectangle&>(*s); // неверное приведение
//        std::cout << ref.getWidth() << std::endl;
//        delete s;
//    }
//    catch (const std::bad_cast& e) {
//        std::cout << "bad_cast: wrong type\n";
//    }
//
//    for (auto s : v)
//        delete s;
//
//    return 0;
//}