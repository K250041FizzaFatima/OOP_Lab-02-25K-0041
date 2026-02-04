#include <iostream>
#include "Employee.h"
using namespace std;

int main() {
    Employee e1, e2, e3;

    e1.get_data();
    e2.get_data();
    e3.get_data();

    cout << e1.Salary_after_tax() << endl;
    cout << e2.Salary_after_tax() << endl;
    cout << e3.Salary_after_tax() << endl;

    return 0;
}
