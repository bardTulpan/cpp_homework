#include "datetime.h"
#include <iomanip>

DateTime::DateTime() : year(1970), month(1), day(1), hour(0), minute(0), second(0) {}

DateTime::DateTime(int y, int m, int d, int h, int mi, int s) {
    year = y; month = m; day = d;
    hour = h; minute = mi; second = s;
}

bool DateTime::is_leap(int y) const {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

int DateTime::month_days(int m, int y) const {
    static const int days[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (m == 2 && is_leap(y)) return 29;
    return days[m - 1];
}

void DateTime::add_seconds(long long s) {
    second += s;
    while (second >= 60) { second -= 60; minute++; }
    while (minute >= 60) { minute -= 60; hour++; }
    while (hour >= 24) { hour -= 24; add_days(1); }
}

void DateTime::add_days(int d_add) {
    day += d_add;
    while (day > month_days(month, year)) {
        day -= month_days(month, year);
        month++;
        if (month > 12) { month = 1; year++; }
    }
}

bool DateTime::operator<(const DateTime& other) const {
    if (year != other.year) return year < other.year;
    if (month != other.month) return month < other.month;
    if (day != other.day) return day < other.day;
    if (hour != other.hour) return hour < other.hour;
    if (minute != other.minute) return minute < other.minute;
    return second < other.second;
}

bool DateTime::operator>(const DateTime& other) const { return other < *this; }
bool DateTime::operator==(const DateTime& other) const {
    return year == other.year && month == other.month && day == other.day &&
           hour == other.hour && minute == other.minute && second == other.second;
}
bool DateTime::operator!=(const DateTime& other) const { return !(*this == other); }

std::ostream& operator<<(std::ostream& os, const DateTime& dt) {
    os << std::setfill('0') << std::setw(2) << dt.day << "."
       << std::setw(2) << dt.month << "." << dt.year << " "
       << std::setw(2) << dt.hour << ":" << std::setw(2) << dt.minute << ":" 
       << std::setw(2) << dt.second;
    return os;
}