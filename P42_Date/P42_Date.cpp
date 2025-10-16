#include <iostream>

using namespace std;


class Date {
public:
    int year;
    int month;
    int day;
    Date(int day, int month, int year) : day{ day }, month{ month }, year{ year } {}
    Date() : Date(0, 0, 0) {}

    friend Date operator+(Date& date, int a) {
        date.day += a;
        return date;
    }

    void increaseDay() {
        day++;
    }
};
int main()
{
    Date d{1, 2, 3};
}