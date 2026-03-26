//#include <iostream>
//#include <vector>
//#include <typeinfo>
//
//
//class Event {
//public:
//    virtual ~Event() {} // виртуальный деструктор для полиморфизма
//};
//
//
//class Mouse : public Event {
//public:
//    int x, y;
//    Mouse(int x, int y) : x(x), y(y) {}
//};
//
//
//class Keyboard : public Event {
//public:
//    int keyCode;
//    Keyboard(int k) : keyCode(k) {}
//};
//
//
//class Window : public Event {
//public:
//    int windowId;
//    Window(int id) : windowId(id) {}
//};
//
//class EventHandler {
//public:
//    void handleEvent(Event* e) {
//        // typeid(*e) возвращает type_info реального объекта, на который указывает e
//        std::cout << "Event type: " << typeid(*e).name() << std::endl;
//
//        if (typeid(*e) == typeid(Mouse)) {
//            Mouse* me = static_cast<Mouse*>(e); 
//            std::cout << "Mouse at (" << me->x << ", " << me->y << ")\n";
//        }
//        else if (typeid(*e) == typeid(Keyboard)) {
//            Keyboard* ke = static_cast<Keyboard*>(e);
//            std::cout << "Keyboard with keyCode " << ke->keyCode << "\n";
//        }
//        else if (typeid(*e) == typeid(Window)) {
//            Window* we = static_cast<Window*>(e);
//            std::cout << "Window for windowId " << we->windowId << "\n";
//        }
//    }
//};
//
//class SimpleEvent { 
//public:
//    int data;
//    SimpleEvent(int d) : data(d) {}
//};
//
//int main() {
//    // вектор указателей на базовый класс Event
//    std::vector<Event*> events;
//    events.push_back(new Mouse(10, 20));
//    events.push_back(new Keyboard(65));
//    events.push_back(new Window(5));
//
//    EventHandler handler;
//
//    // обработка каждого события
//    for (auto e : events)
//        handler.handleEvent(e);
//
//    // очистка памяти
//    for (auto e : events)
//        delete e;
//
//    std::cout << "\n TypeId \n";
//    SimpleEvent se1(1);
//    SimpleEvent se2(2);
//
//    // здесь typeid вернет статический тип, даже если объект будет указывать на наследника
//    std::cout << "Type of se1: " << typeid(se1).name() << std::endl;
//    std::cout << "Type of se2: " << typeid(se2).name() << std::endl;
//
//    return 0;
//}