#include <iostream>
#include <windows.h>

int getRate(int planeIdx, double weight)
{
    const double maxWeights[2][3] = {
        { 750, 1500, 2000 },
        { 1000, 2000, 3000 }
    };

    const int rates[2][3] = {
        { 1, 4, 7 },
        { 2, 4, 6 }
    };

    for (int i = 0; i < 3; i++)
    {
        if (weight <= maxWeights[planeIdx][i])
        {
            return rates[planeIdx][i];
        }
    }

    return -1;
}

void calcRefuel()
{
    const double tankCap[2] = { 300, 1000 };
    const double extraTank[2] = { 0, 100 };

    int plane;
    double distAB, distBC, weight;

    std::cout << "Выберите самолёт (1 или 2): ";
    std::cin >> plane;

    if (plane != 1 && plane != 2)
    {
        std::cout << "Ошибка! Такого самолёта нет.\n";
        return;
    }

    std::cout << "Введите расстояние между пунктами А и В (км): ";
    std::cin >> distAB;
    std::cout << "Введите расстояние между пунктами В и С (км): ";
    std::cin >> distBC;
    std::cout << "Введите вес груза (кг): ";
    std::cin >> weight;

    if (distAB < 0 || distBC < 0 || weight < 0)
    {
        std::cout << "Ошибка! Расстояние и вес не могут быть отрицательными.\n";
        return;
    }

    int idx = plane - 1;
    int rate = getRate(idx, weight);

    if (rate == -1)
    {
        std::cout << "\nПолет невозможен: вес груза превышает грузоподъемность самолёта.\n";
        return;
    }

    double needAB = distAB * rate;
    double needBC = distBC * rate;
    double startFuel = tankCap[idx] + extraTank[idx];

    if (needAB > startFuel)
    {
        std::cout << "\nПолет невозможен: не хватит топлива долететь от пункта А до пункта В.\n";
        return;
    }

    if (needBC > tankCap[idx])
    {
        std::cout << "\nПолет невозможен: после сброса временного бака не хватит основного бака от В до С.\n";
        return;
    }

    double leftMainFuel = tankCap[idx];
    if (needAB > extraTank[idx])
    {
        leftMainFuel -= (needAB - extraTank[idx]);
    }

    double refuel = 0;
    if (needBC > leftMainFuel)
    {
        refuel = needBC - leftMainFuel;
    }

    std::cout << "\nРасход топлива: " << rate << " л/км\n";
    std::cout << "Остаток в основном баке в пункте В: " << leftMainFuel << " л\n";
    std::cout << "Минимальная дозаправка в пункте В: " << refuel << " л\n";
}

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    calcRefuel();

    return 0;
}