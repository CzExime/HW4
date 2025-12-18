#include <iostream>
#include <iomanip> 
#include <Windows.h>

using namespace std;

// ‘ункци€ дл€ проверки високосного года
bool isLeapYear(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
// ‘ункци€ дл€ вычислени€ количества дней в мес€це
int daysInMonth(int month, int year)
{
    switch (month) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        return 31;
    case 4: case 6: case 9: case 11:
        return 30;
    case 2:
        return isLeapYear(year) ? 29 : 28;
    default:
        return 0;
    }
}
// ‘ункци€ дл€ вычислени€ количества дней от начала эпохи до даты
int daysSinceEpoch(int day, int month, int year)
{
    int totalDays = 0;

    for (int y = 1; y < year; y++)
    {
        totalDays += isLeapYear(y) ? 366 : 365;
    }

    for (int m = 1; m < month; m++)
    {
        totalDays += daysInMonth(m, year);
    }

    totalDays += day;

    return totalDays;
}
// ќсновна€ функци€ дл€ вычислени€ разности в дн€х
int dateDifference(int day1, int month1, int year1,
    int day2, int month2, int year2)
{
    int days1 = daysSinceEpoch(day1, month1, year1);
    int days2 = daysSinceEpoch(day2, month2, year2);

    return abs(days2 - days1);
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));

    int day1, month1, year1;
    int day2, month2, year2;

    cout << "¬ведите первую дату (день мес€ц год): ";
    cin >> day1 >> month1 >> year1;

    cout << "¬ведите вторую дату (день мес€ц год): ";
    cin >> day2 >> month2 >> year2;

    int difference = dateDifference(day1, month1, year1, day2, month2, year2);

    cout << "–азность между датами: " << difference << " дней" << endl;

    return 0;
}
