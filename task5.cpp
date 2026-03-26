//#include <iostream>
//#include <iomanip>
//#include <fstream>
//
//struct Student {
//    int id;
//    double averageGrade;
//    char name[32];
//};
//
//// вывод памяти в hex-формате
//void printMemory(const unsigned char* data, size_t size) {
//    for (size_t i = 0; i < size; i++) {
//        std::cout << std::hex << std::setw(2) << std::setfill('0')
//            << (int)data[i] << " ";
//    }
//    std::cout << std::dec << std::endl;
//}
//
//int main() {
//    // заполнение структуры
//    Student s = { 1, 4.5, "Ivan" };
//
//    // доступ к памяти структуры как к массиву байт
//    unsigned char* ptr = reinterpret_cast<unsigned char*>(&s);
//    std::cout << "student memory:" << std::endl;
//    printMemory(ptr, sizeof(s));
//
//    // простые типы
//    int x = 10;
//    double d = 3.14;
//
//    std::cout << "int memory:" << std::endl;
//    printMemory(reinterpret_cast<unsigned char*>(&x), sizeof(x));
//
//    std::cout << "double memory:" << std::endl;
//    printMemory(reinterpret_cast<unsigned char*>(&d), sizeof(d));
//
//
//    // запись структуры в бинарный файл
//    std::ofstream out("student.bin", std::ios::binary);
//    out.write(reinterpret_cast<char*>(&s), sizeof(s));
//    out.close();
//
//    // чтение структуры из бинарного файла
//    Student s2;
//    std::ifstream in("student.bin", std::ios::binary);
//    in.read(reinterpret_cast<char*>(&s2), sizeof(s2));
//    in.close();
//
//    std::cout << "read from file:" << std::endl;
//    std::cout << s2.id << " " << s2.averageGrade << " " << s2.name << std::endl;
//
//    /*
//    reinterpret_cast опасен, потому что:
//    игнорирует типовую безопасность
//    может привести к неопределённому поведению
//    зависит от платформы выравнивание, порядок байт
//
//    допустим:
//    при низкоуровневой работе с памятью
//    при сериализации запись/чтение бинарных данных
//    при работе с сетями и оборудованием
//    */
//
//    return 0;
//}