//#include <iostream>
//
//int main() {
//    int a = 25;
//    double b = 3.762;
//    float c = 2.53f;
//    char ch = 'Y';
//    bool flag = true;
//
//    // int > double
//    double d = static_cast<double>(a);
//    std::cout << d << std::endl;
//
//    // double > int теряется дробная часть
//    int i = static_cast<int>(b);
//    std::cout << i << std::endl;
//
//    // double > float возможна потеря точности
//    float f = static_cast<float>(b);
//    std::cout << f << std::endl;
//
//    // float > double
//    double d2 = static_cast<double>(f);
//    std::cout << d2 << std::endl;
//
//    // char > int код символа
//    int code = static_cast<int>(ch);
//    std::cout << code << std::endl;
//
//    // int > char
//    char ch2 = static_cast<char>(a);
//    std::cout << ch2 << std::endl;
//
//    // bool > int
//    int boolToInt = static_cast<int>(flag);
//    std::cout << boolToInt << std::endl;
//
//    // int > bool
//    bool intToBool = static_cast<bool>(0);
//    std::cout << intToBool << std::endl;
//
//    return 0;
//}