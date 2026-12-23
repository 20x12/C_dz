#include <iostream>
#include <windows.h>

void swapValues(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}

void fillRandArr(int arr[], int size, int minVal, int maxVal)
{
    if (minVal > maxVal)
    {
        swapValues(minVal, maxVal);
    }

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

int getMin(const int arr[], int size)
{
    int minVal = arr[0];
    for (int i = 1; i < size; i++)
    {
        if (arr[i] < minVal)
        {
            minVal = arr[i];
        }
    }
    return minVal;
}

int getMax(const int arr[], int size)
{
    int maxVal = arr[0];
    for (int i = 1; i < size; i++)
    {
        if (arr[i] > maxVal)
        {
            maxVal = arr[i];
        }
    }
    return maxVal;
}

void zad1()
{
    const int size = 10;
    int arr[size];

    fillRandArr(arr, size, -50, 50);

    std::cout << "Задание 1\n";
    std::cout << "Сгенерированный массив: ";
    printArr(arr, size);

    std::cout << "\nМинимальный элемент: " << getMin(arr, size) << "\n";
    std::cout << "Максимальный элемент: " << getMax(arr, size) << "\n";
}

int sumLess(const int arr[], int size, int limit)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] < limit)
        {
            sum += arr[i];
        }
    }
    return sum;
}

void zad2()
{
    const int size = 10;
    int arr[size];
    int minRange, maxRange, limit;

    std::cout << "Задание 2\n";
    std::cout << "Введите нижнюю границу диапазона: ";
    std::cin >> minRange;
    std::cout << "Введите верхнюю границу диапазона: ";
    std::cin >> maxRange;

    fillRandArr(arr, size, minRange, maxRange);

    std::cout << "\nСгенерированный массив: ";
    printArr(arr, size);

    std::cout << "Введите пороговое значение: ";
    std::cin >> limit;

    std::cout << "\nСумма элементов меньше " << limit << ": " << sumLess(arr, size, limit) << "\n";
}

int findMin(const double profit[], int startIdx, int endIdx)
{
    int minIdx = startIdx;
    for (int i = startIdx + 1; i <= endIdx; i++)
    {
        if (profit[i] < profit[minIdx])
        {
            minIdx = i;
        }
    }
    return minIdx;
}

int findMax(const double profit[], int startIdx, int endIdx)
{
    int maxIdx = startIdx;
    for (int i = startIdx + 1; i <= endIdx; i++)
    {
        if (profit[i] > profit[maxIdx])
        {
            maxIdx = i;
        }
    }
    return maxIdx;
}

void zad3()
{
    const int months = 12;
    double profit[months];

    std::cout << "Задание 3\n";
    for (int i = 0; i < months; i++)
    {
        std::cout << "Введите прибыль за " << (i + 1) << "-й месяц: ";
        std::cin >> profit[i];
    }

    int startMonth, endMonth;
    std::cout << "\nВведите начальный месяц диапазона (1-12): ";
    std::cin >> startMonth;
    std::cout << "Введите конечный месяц диапазона (1-12): ";
    std::cin >> endMonth;

    if (startMonth < 1 || startMonth > 12 || endMonth < 1 || endMonth > 12)
    {
        std::cout << "\nОшибка! Номера месяцев должны быть от 1 до 12.\n";
        return;
    }

    if (startMonth > endMonth)
    {
        swapValues(startMonth, endMonth);
    }

    int minIdx = findMin(profit, startMonth - 1, endMonth - 1);
    int maxIdx = findMax(profit, startMonth - 1, endMonth - 1);

    std::cout << "\nМаксимальная прибыль была в " << (maxIdx + 1) << "-м месяце: " << profit[maxIdx] << "\n";
    std::cout << "Минимальная прибыль была в " << (minIdx + 1) << "-м месяце: " << profit[minIdx] << "\n";
}

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    srand(GetTickCount());

    int choose = -1;

    while (choose != 0)
    {
        system("cls");
        std::cout << "Выберите Задание:\n";
        std::cout << "1 - Минимум и максимум в случайном массиве\n";
        std::cout << "2 - Сумма элементов меньше заданного числа\n";
        std::cout << "3 - Максимальная и минимальная прибыль за диапазон месяцев\n";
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