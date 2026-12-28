#include <iostream>
#include <windows.h>

int multiply(int a, int b) {
    return a * b;
}
int add(int a, int b) {
    return a + b;
}
int subtract(int a, int b) {
    return a - b;
}
int divide(int a, int b) {
    return a / b;
}
    int main() {
        SetConsoleOutputCP(CP_UTF8);

        int a;
        int b;

        std::cout << "Перше число: ";
        std::cin >> a;
        std::cout << "Друге число: ";
        std::cin >> b;

        std::cout << "Сума: " << add(a, b) << "\n";
        std::cout << "Різниця: " << subtract(a, b) << "\n";
        std::cout << "Добуток: " << multiply(a, b) << "\n";
        if (b != 0) {
            std::cout << "Ділення: " << divide(a, b) << "\n";
        }
        else {
            std::cout << "На нуль ділити не можна\n";
        }
    return 0;
}