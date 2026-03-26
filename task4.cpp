//#include <iostream>
//#include <cstring>
//#include <cctype>
//
//void toUpperCase(char* str) {
//    for (int i = 0; str[i]; i++)
//        str[i] = toupper(str[i]); // изменение строки
//}
//
//void printString(const char* str) {
//    std::cout << str << std::endl;
//}
//
//class StringProcessor {
//    mutable int counter; // можно менять даже в const методе
//public:
//    StringProcessor() : counter(0) {}
//
//    void process(const char* str) const {
//        counter++; // допустимо из-за mutable
//        printString(str);
//    }
//
//    int getCounter() const { return counter; }
//};
//
//int main() {
//    const char* constStr = "hello world";
//
//    char buffer[50];
//    strcpy_s(buffer, constStr);
//
//    toUpperCase(buffer);
//    printString(buffer);
//
//
//    // снятие const (опасно, если строка — литерал)
//    char* mod = const_cast<char*>(constStr);
//    // toUpperCase(mod); // может вызвать UB
//
//    StringProcessor sp;
//    sp.process(constStr);
//
//    std::cout << "counter: " << sp.getCounter() << std::endl;
//
//    // альтернатива mutable через const_cast
//    const StringProcessor sp2;
//    const_cast<StringProcessor&>(sp2).process("test");
//
//    return 0;
//}