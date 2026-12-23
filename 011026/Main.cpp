#include <iostream>
#include <windows.h>

int myAbs(int n)
{
    return (n < 0) ? -n : n;
}

bool isLeap(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int daysInMonth(int month, int year)
{
    const int days[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (month == 2 && isLeap(year))
    {
        return 29;
    }
    return days[month - 1];
}

bool isValidDate(int d, int m, int y)
{
    if (y < 1 || m < 1 || m > 12 || d < 1)
    {
        return false;
    }
    return d <= daysInMonth(m, y);
}

long long toTotalDays(int d, int m, int y)
{
    long long total = d;

    for (int i = 1; i < y; i++)
    {
        total += isLeap(i) ? 366 : 365;
    }

    for (int i = 1; i < m; i++)
    {
        total += daysInMonth(i, y);
    }

    return total;
}

long long diffDays(int d1, int m1, int y1, int d2, int m2, int y2)
{
    long long res = toTotalDays(d2, m2, y2) - toTotalDays(d1, m1, y1);
    return (res < 0) ? -res : res;
}

void zad1()
{
    int d1, m1, y1, d2, m2, y2;

    std::cout << "Задание 1: Разность в днях между двумя датами\n";
    std::cout << "Введите первую дату (день месяц год): ";
    std::cin >> d1 >> m1 >> y1;

    if (!isValidDate(d1, m1, y1))
    {
        std::cout << "Ошибка! Некорректная первая дата.\n";
        return;
    }

    std::cout << "Введите вторую дату (день месяц год): ";
    std::cin >> d2 >> m2 >> y2;

    if (!isValidDate(d2, m2, y2))
    {
        std::cout << "Ошибка! Некорректная вторая дата.\n";
        return;
    }

    std::cout << "\nРазность в днях: " << diffDays(d1, m1, y1, d2, m2, y2) << "\n";
}

void fillArr(int arr[], int size, int minVal, int maxVal)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = minVal + rand() % (maxVal - minVal + 1);
    }
}

void printArr(const int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

double getAvg(const int arr[], int size)
{
    double sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    return sum / size;
}

void zad2()
{
    const int SIZE = 10;
    int arr[SIZE];

    fillArr(arr, SIZE, -20, 20);

    std::cout << "Задание 2: Среднее арифметическое массива\n";
    std::cout << "Массив: ";
    printArr(arr, SIZE);

    std::cout << "\nСреднее арифметическое: " << getAvg(arr, SIZE) << "\n";
}

void countTypes(const int arr[], int size, int& pos, int& neg, int& zero)
{
    pos = 0;
    neg = 0;
    zero = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0)
        {
            pos++;
        }
        else if (arr[i] < 0)
        {
            neg++;
        }
        else
        {
            zero++;
        }
    }
}

void zad3()
{
    const int SIZE = 10;
    int arr[SIZE];

    fillArr(arr, SIZE, -10, 10);

    std::cout << "Задание 3: Подсчёт элементов массива\n";
    std::cout << "Массив: ";
    printArr(arr, SIZE);

    int pos, neg, zero;
    countTypes(arr, SIZE, pos, neg, zero);

    std::cout << "\nПоложительных: " << pos << "\n";
    std::cout << "Отрицательных: " << neg << "\n";
    std::cout << "Нулевых: " << zero << "\n";
}

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    srand(static_cast<unsigned int>(GetTickCount64()));

    int choose = -1;

    while (choose != 0)
    {
        system("cls");
        std::cout << "Выберите задание:\n";
        std::cout << "1 - Разность в днях между двумя датами\n";
        std::cout << "2 - Среднее арифметическое элементов массива\n";
        std::cout << "3 - Количество положительных, отрицательных и нулевых элементов\n";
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