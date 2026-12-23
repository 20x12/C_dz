#include <iostream>
#include <windows.h>

int myAbs(int n)
{
    return (n < 0) ? -n : n;
}

int getMax(int a, int b)
{
    return (a > b) ? a : b;
}

bool isSixNumber(int n)
{
    int absN = myAbs(n);
    return absN >= 100000 && absN <= 999999;
}

bool isLucky(int n)
{
    int absN = myAbs(n);

    int d1 = absN / 100000;
    int d2 = (absN / 10000) % 10;
    int d3 = (absN / 1000) % 10;
    int d4 = (absN / 100) % 10;
    int d5 = (absN / 10) % 10;
    int d6 = absN % 10;

    return (d1 + d2 + d3) == (d4 + d5 + d6);
}

void zad1()
{
    int num;
    std::cout << "Задание 1: Счастливое число\n";
    std::cout << "Введите целое шестизначное число: ";
    std::cin >> num;

    if (!isSixNumber(num))
    {
        std::cout << "Ошибка! Введено не шестизначное число.\n";
    }
    else if (isLucky(num))
    {
        std::cout << "\nЧисло счастливое!\n";
    }
    else
    {
        std::cout << "\nЧисло не является счастливым.\n";
    }
}

bool isFourDigit(int n)
{
    int absN = myAbs(n);
    return absN >= 1000 && absN <= 9999;
}

int swapDigits(int n)
{
    int sign = (n < 0) ? -1 : 1;
    int absN = myAbs(n);

    int d1 = absN / 1000;
    int d2 = (absN / 100) % 10;
    int d3 = (absN / 10) % 10;
    int d4 = absN % 10;

    return sign * (d2 * 1000 + d1 * 100 + d4 * 10 + d3);
}

void zad2()
{
    int num;
    std::cout << "Задание 2: Перестановка цифр\n";
    std::cout << "Введите четырехзначное число: ";
    std::cin >> num;

    if (!isFourDigit(num))
    {
        std::cout << "Ошибка! Введено не четырехзначное число.\n";
    }
    else
    {
        std::cout << "\nРезультат: " << swapDigits(num) << "\n";
    }
}

int findMaxOfSeven()
{
    int num, maxNum;
    std::cin >> maxNum;

    for (int i = 1; i < 7; i++)
    {
        std::cin >> num;
        maxNum = getMax(maxNum, num);
    }

    return maxNum;
}

void zad3()
{
    std::cout << "Задание 3: Максимум из 7 чисел\n";
    std::cout << "Введите 7 целых чисел:\n\n";
    int result = findMaxOfSeven();
    std::cout << "\nМаксимальное число: " << result << "\n";
}

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int choose = -1;

    while (choose != 0)
    {
        system("cls");
        std::cout << "Выберите Задание:\n";
        std::cout << "1 - Счастливое шестизначное число\n";
        std::cout << "2 - Перестановка цифр в четырехзначном числе\n";
        std::cout << "3 - Максимальное из 7 чисел\n";
        std::cout << "0 - Выход\n";
        std::cout << "Ваш выбор: ";
        std::cin >> choose;

        system("cls");

        if (choose == 1)
        {
            zad1();
        }
        else if (choose == 2)
        {
            zad2();
        }
        else if (choose == 3)
        {
            zad3();
        }
        else if (choose == 0)
        {
            std::cout << "Выход из программы...\n";
            break;
        }
        else
        {
            std::cout << "Ошибка! Такого пункта меню нет.\n";
        }

        std::cout << "\n";
        system("pause");
    }

    return 0;
}