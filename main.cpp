#include <iostream>


enum class Months {
    January = 1,
    February = 2,
    March = 3,
    April = 4,
    May = 5,
    June = 6,
    July = 7,
    August = 8,
    September = 9,
    October = 10,
    November = 11,
    December = 12
    
};

int main() {
    
    int month {};

    do {
    std::cout << "Введите число от 1 до 12: ";
    std::cin >> month;
    
    switch (static_cast<Months>(month))
    {
    case Months::January:
        std::cout << "Январь\n";
        break;
    case Months::February:
        std::cout << "Февраль\n";
        break;
    case Months::March:
        std::cout << "Март\n";
        break;
    case Months::April:
        std::cout << "Апрель\n";
        break;
    case Months::May:
        std::cout << "Май\n";
        break;
    case Months::June:
        std::cout << "Июнь\n";
        break;
    case Months::July:
        std::cout << "Июль\n";
        break;
    case Months::August:
        std::cout << "Август\n";
        break;
    case Months::September:
        std::cout << "Сентябрь\n";
        break;
    case Months::October:
        std::cout << "Октябрь\n";
        break;
    case Months::November:
        std::cout << "Ноябрь\n";
        break;
    case Months::December:
        std::cout << "Декабрь\n";
        break;
    default:
        std::cout << "Неправильный номер!\n";
        break;
    }
} while (month != 0);
    
    std::cout << "До свидания\n";
    return 0;
}
