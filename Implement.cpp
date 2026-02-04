#include "Employee.h"
#include <iostream>
using namespace std;

void Employee::get_data() {
    cin >> name >> salary >> taxPercent;
}

double Employee::Salary_after_tax() {
    return salary - (salary * 0.02);
}

void Employee::update_tax_percentage(double t) {
    taxPercent = t;
    salary -= salary * (taxPercent / 100);
}
