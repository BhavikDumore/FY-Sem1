#include <stdio.h>

struct Employee {
    int hours_per_day;
    int salary;
};

void updateSalary(struct Employee *employee) {
    if (employee->hours_per_day == 8) {
        employee->salary += 4000;
    } else if (employee->hours_per_day == 10) {
        employee->salary += 8000;
    } else if (employee->hours_per_day >= 12) {
        employee->salary += 12000;
    }
}

int main() {
    struct Employee emp1 = {8, 40000};
    updateSalary(&emp1);
    printf("Employee's new salary: %d\n", emp1.salary);
    return 0;
}
