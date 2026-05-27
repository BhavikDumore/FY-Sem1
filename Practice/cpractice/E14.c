#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
}date;

int daysInMonth(int month, int year) {
    int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))) {
        return 29;
    }
    return days[month - 1];
}

int main() {
    // struct Date date;
    printf("Enter current date (dd mm yy): ");
    scanf("%d %d %d", &date.day, &date.month, &date.year);
    
    int add_days = 45;
    while (add_days > 0) {
        int days_in_current_month = daysInMonth(date.month, date.year);
        if (date.day + add_days > days_in_current_month) {
            add_days -= (days_in_current_month - date.day + 1);
            date.day = 1;
            date.month++;
            if (date.month > 12) {
                date.month = 1;
                date.year++;
            }
        } else {
            date.day += add_days;
            add_days = 0;
        }
    }
    
    printf("Final date: %d/%d/%d\n", date.day, date.month, date.year);
    return 0;
}
