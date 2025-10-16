#include <iostream>

using namespace std;


class Date {
public:
    int year;
    int month;
    int day;
    Date(int day, int month, int year) : day{ day }, month{ month }, year{ year } {}
    Date() : Date(0, 0, 0) {}

    Date& operator++() {
        ++day;
        return *this;
    }

    Date operator++(int) {
        Date temp = *this;
        ++day;
        return temp;
    }

    void increaseDay() {
        day++;
    }
};
int main()
{
    Date d{1, 2, 3};

    d++;
}