#include <iostream>
#include <Windows.h>

// Шишиморов Иван

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int choose = 0, choose1 = 0, choose2 = 0, choose3 = 0, choose4 = 0;
    int apple = 0, orange = 0, abricos = 0, pear = 0, tomat = 0, onion = 0, cucumber = 0, garlic = 0, petrush = 0, boyar = 0;
    double sum = 0;
    double skidon = 0;

    while (true) {

        choose1 = 0;
        choose2 = 0;
        choose3 = 0;
        choose4 = 0;

        bool hasFruit = (apple > 0 || orange > 0 || abricos > 0 || pear > 0);

        system("cls");
        std::cout << "\n\tМагазин \"Соки Севы\"\n";
        std::cout << "\tКатегории:\n\n";
        std::cout << "\t1 - Фруктовые соки\n";
        std::cout << "\t2 - Овощные соки\n";
        std::cout << "\t3 - Чаи\n";
        if (hasFruit) {
            std::cout << "\t4 - Настойки [ЗАБЛОКИРОВАНО]\n";
        }
        else {
            std::cout << "\t4 - Настойки\n";
        }
        std::cout << "\t0 - Корзина\n\n";
        std::cout << "\tВсе напитки по 1 литру!\n\n";
        std::cout << "\tВыберите вашу категорию товара: ";
        std::cin >> choose;

        if (choose == 1) {
            system("cls");
            std::cout << "\n\tВид фруктового сока:\n\t(<1 / 4> - Отказаться/Вернуться)\n\n";
            std::cout << "\t1 - Яблочный - 80\n";
            std::cout << "\t2 - Апельсиновый - 160\n";
            std::cout << "\t3 - Абрикосовый - 65\n";
            std::cout << "\t4 - Грушевый - 90\n\n";
            std::cout << "\tВведите номер товара, который хотите приобрести: ";
            std::cin >> choose1;

            if (choose1 == 1) {
                system("cls");
                int litrs = 0;
                std::cout << "\n\tБыл выбран яблочный сок. Укажите, сколько литров хотите " << apple << " л\n";
                std::cout << "\tВведите сколько литров хотите добавить (добавте минус, если хотите вычесть): ";
                std::cin >> litrs;
                apple += litrs;
                if (apple < 0) { apple = 0; }
                std::cout << "\n\tКорзина обновлена. Литров: " << apple << " л\t\t\t";
                if (apple > 0 && boyar > 0) {
                    boyar = 0;
                    std::cout << "\n\tПокупка фруктового сока аннулировала боярышник и заблокировала его покупку!\n\t";
                }
                system("pause");
            }
            else if (choose1 == 2) {
                system("cls");
                int litrs = 0;
                std::cout << "\n\tБыл выбран апельсиновый сок. Укажите, сколько литров хотите " << orange << " л\n";
                std::cout << "\tВведите сколько литров хотите добавить (добавте минус, если хотите вычесть): ";
                std::cin >> litrs;
                orange += litrs;
                if (orange < 0) { orange = 0; }
                std::cout << "\n\tКорзина обновлена. Литров: " << orange << " л\t\t\t";
                if (orange > 0 && boyar > 0) {
                    boyar = 0;
                    std::cout << "\n\tПокупка фруктового сока аннулировала боярышник и заблокировала его покупку!\n\t";
                }
                system("pause");
            }
            else if (choose1 == 3) {
                system("cls");
                int litrs = 0;
                std::cout << "\n\tБыл выбран абрикосовый сок. Укажите, сколько литров хотите " << abricos << " л\n";
                std::cout << "\tВведите сколько литров хотите добавить (добавте минус, если хотите вычесть): ";
                std::cin >> litrs;
                abricos += litrs;
                if (abricos < 0) { abricos = 0; }
                std::cout << "\n\tКорзина обновлена. Литров: " << abricos << " л\t\t\t";
                if (abricos > 0 && boyar > 0) {
                    boyar = 0;
                    std::cout << "\n\tПокупка фруктового сока аннулировала боярышник и заблокировала его покупку!\n\t";
                }
                system("pause");
            }
            else if (choose1 == 4) {
                system("cls");
                int litrs = 0;
                std::cout << "\n\tБыл выбран грушевый сок. Укажите, сколько литров хотите " << pear << " л\n";
                std::cout << "\tВведите сколько литров хотите добавить (добавте минус, если хотите вычесть): ";
                std::cin >> litrs;
                pear += litrs;
                if (pear < 0) { pear = 0; }
                std::cout << "\n\tКорзина обновлена. Литров: " << pear << " л\t\t\t";
                if (pear > 0 && boyar > 0) {
                    boyar = 0;
                    std::cout << "\n\tПокупка фруктового сока аннулировала боярышник и заблокировала его покупку!\n\t";
                }
                system("pause");
            }
        }

        if (choose == 2) {
            system("cls");
            std::cout << "\n\tВид овощного сока:\n\t(<1 / 3> - Отказаться/Вернуться)\n\n";
            std::cout << "\t1 - Томатный - 130\n";
            std::cout << "\t2 - Луковый - 50 (каждый 4-й л в подарок)\n";
            std::cout << "\t3 - Огуречный - 65\n\n";
            std::cout << "\tВведите номер товара, который хотите приобрести: ";
            std::cin >> choose2;

            if (choose2 == 1) {
                system("cls");
                int liters = 0;
                std::cout << "\n\tВы выбрали томатный сок. Укажите, сколько литров хотите " << tomat << " л\n";
                std::cout << "\tВведите сколько литров хотите добавить (добавте минус, если хотите вычесть): ";
                std::cin >> liters;
                tomat += liters;
                if (tomat < 0) { tomat = 0; }
                std::cout << "\n\tКорзина обновлена. Литров: " << tomat << " л\t\t\t";
                system("pause");
            }
            else if (choose2 == 2) {
                system("cls");
                int liters = 0;
                std::cout << "\n\tВы выбрали луковый сок. Укажите, сколько литров хотите " << onion << " л\n";
                std::cout << "\tВведите сколько литров хотите добавить (добавте минус, если хотите вычесть): ";
                std::cin >> liters;
                onion += liters;
                if (onion < 0) { onion = 0; }
                std::cout << "\n\tКорзина обновлена. Литров: " << onion << " л\t\t\t";
                system("pause");
            }
            else if (choose2 == 3) {
                system("cls");
                int liters = 0;
                std::cout << "\n\tВы выбрали огуречный сок. Укажите, сколько литров хотите " << cucumber << " л\n";
                std::cout << "\tВведите сколько литров хотите добавить (добавте минус, если хотите вычесть): ";
                std::cin >> liters;
                cucumber += liters;
                if (cucumber < 0) { cucumber = 0; }
                std::cout << "\n\tКорзина обновлена. Литров: " << cucumber << " л\t\t\t";
                system("pause");
            }
        }

        if (choose == 3) {
            system("cls");
            std::cout << "\n\tВид чая:\n\t(<1 / 2> - Отказаться/Вернуться)\n\n";
            std::cout << "\t1 - Чесночный - 220\n";
            std::cout << "\t2 - Петрушевый - 200 (от 3 л скидка 5%)\n\n";
            std::cout << "\tВведите номер товара, который хотите приобрести: ";
            std::cin >> choose3;

            if (choose3 == 1) {
                system("cls");
                int liters = 0;
                std::cout << "\n\tВы выбрали чесночный чай. Укажите, сколько литров хотите " << garlic << " л\n";
                std::cout << "\tВведите сколько литров хотите добавить (добавте минус, если хотите вычесть): ";
                std::cin >> liters;
                garlic += liters;
                if (garlic < 0) { garlic = 0; }
                std::cout << "\n\tКорзина обновлена. Литров: " << garlic << " л\t\t\t";
                system("pause");
            }
            else if (choose3 == 2) {
                system("cls");
                int liters = 0;
                std::cout << "\n\tВы выбрали петрушевый чай. Укажите, сколько литров хотите " << petrush << " л\n";
                std::cout << "\tВведите сколько литров хотите добавить (добавте минус, если хотите вычесть): ";
                std::cin >> liters;
                petrush += liters;
                if (petrush < 0) { petrush = 0; }
                std::cout << "\n\tКорзина обновлена. Литров: " << petrush << " л\t\t\t";
                system("pause");
            }
        }

        if (choose == 4) {
            system("cls");
            if (hasFruit) {
                std::cout << "\n\tДоступ к покупке боярышника заблокирован, так как выбран фруктовый сок!\n\t";
                system("pause");
            }
            else {
                std::cout << "\n\tВид настойки:\n\t(<1> - Отказаться/Вернуться)\n\n";
                std::cout << "\t1 - Боярышник - 150\n\n";
                std::cout << "\tВведите номер товара, который хотите приобрести: ";
                std::cin >> choose4;

                if (choose4 == 1) {
                    system("cls");
                    int liters = 0;
                    std::cout << "\n\tВы выбрали боярышник. Укажите, сколько литров хотите " << boyar << " л\n";
                    std::cout << "\tВведите сколько литров хотите добавить (добавте минус, если хотите вычесть): ";
                    std::cin >> liters;
                    boyar += liters;
                    if (boyar < 0) { boyar = 0; }
                    std::cout << "\n\tКорзина обновлена. Литров: " << boyar << " л\t\t\t";
                    system("pause");
                }
            }
        }

        if (choose == 0) {
            system("cls");
            std::cout << "\n\tВаша корзина:\n\n";
            std::cout << "\tЯблочный сок - " << apple * 80 << " рублей\n";
            std::cout << "\tАпельсиновый сок - " << orange * 160 << " рублей\n";
            std::cout << "\tАбрикосовый сок - " << abricos * 65 << " рублей\n";
            std::cout << "\tГрушевый сок - " << pear * 90 << " рублей\n";
            std::cout << "\tТоматный сок - " << tomat * 130 << " рублей\n";
            std::cout << "\tЛуковый сок - " << onion * 50 << " рублей\n";
            std::cout << "\tОгуречный сок - " << cucumber * 65 << " рублей\n";
            std::cout << "\tЧесночный чай - " << garlic * 220 << " рублей\n";
            std::cout << "\tПетрушевый чай - " << petrush * 200 << " рублей\n";
            std::cout << "\tБоярышник - " << boyar * 150 << " рублей\n\n";
            sum = (apple * 80) + (orange * 160) + (abricos * 65) + (pear * 90) + (tomat * 130) + (onion * 50) + (cucumber * 65) + (garlic * 220) + (petrush * 200) + (boyar * 150);
            double total_price = sum;
            double onion_skidon = (onion / 4) * 50;
            if (onion_skidon > 0) {
                total_price = total_price - onion_skidon;
                std::cout << "\tСкидка за каждый 4-й л лукового сока: -" << onion_skidon << " рублей\n";
            }
            double petrush_skidon = 0;
            if (petrush >= 3) {
                petrush_skidon = (200 * petrush) * 0.05;
                total_price = total_price - petrush_skidon;
                std::cout << "\tСкидка 5% на петрушевый чай: -" << petrush_skidon << " рублей\n";
            }
            if (sum > 1337) {
                skidon = sum * 0.13;
                total_price = total_price - skidon;
                std::cout << "\tСкидка 13% на чек свыше 1337 рублей: -" << skidon << " рублей\n";
            }
            std::cout << "\n\tОбщая сумма: " << total_price << " рублей\t\t";
            system("pause");
        }
}
return 0;
}