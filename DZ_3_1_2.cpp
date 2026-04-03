#include <iostream>
#include <windows.h>

struct banknum
{
    int num;
    std::string name;
    float money;
};

void newmoney(banknum& b)
{
    std::cout << "Введите новый баланс: ";
    std::cin >> b.money; 
}

int main(int argc, char** argv)
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    banknum b;
    std::cout << "Введите номер счета: ";
    std::cin >> b.num;
    std::cout << "Введите имя владельца: ";
    std::cin >> b.name;
    std::cout << "Введите баланс: ";
    std::cin >> b.money;
    newmoney(b);
    std::cout << "Ваш счет: " << b.name << ", " << b.num << ", " << b.money << std::endl;
}

