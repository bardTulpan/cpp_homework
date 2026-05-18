#ifndef DATETIME_H
#define DATETIME_H

#include <iostream>
#include <string>

class DateTime {
private:
    int year, month, day;
    int hour, minute, second;

    bool is_leap(int y) const;
    int month_days(int m, int y) const;

public:
    DateTime();
    DateTime(int y, int m, int d, int h = 0, int mi = 0, int s = 0);

    int year_val() const { return year; }
    int month_val() const { return month; }
    int day_val() const { return day; }

    void add_seconds(long long s);
    void add_days(int d);
    
    bool operator==(const DateTime& other) const;
    bool operator!=(const DateTime& other) const;
    bool operator<(const DateTime& other) const;
    bool operator>(const DateTime& other) const;

    friend std::ostream& operator<<(std::ostream& os, const DateTime& dt);
};

#endif