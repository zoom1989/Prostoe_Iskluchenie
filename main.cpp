#include <iostream>
#include <string>
#include <windows.h>

// Создаём класс исключения
class bad_length : public std::exception {
public:
    const char* what() const noexcept override {
        return "Vy vveli slovo zapretnoi dliny! Do svidanie";
    }
};

// Функция, которая выбрасывает исключение, если длина строки равна forbidden_length
int function(std::string str, int forbidden_length) {
    int len = str.length();
    if (len == forbidden_length) {
        throw bad_length();
    }
    return len;
}

int main() {
    // Включаем русский язык в консоли
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    system("chcp 1251 > nul");

    int forbidden_length;
    std::string word;

    std::cout << "Vvedite zapretnuu dlinu: ";
    std::cin >> forbidden_length;

    while (true) {
        std::cout << "Vvedite slovo: ";
        std::cin >> word;

        try {
            int len = function(word, forbidden_length);
            std::cout << "Длина слова \"" << word << "\" равна " << len << std::endl;
        }
        catch (const bad_length& e) {
            std::cout << e.what() << std::endl;
            break;
        }
    }

    return 0;
}