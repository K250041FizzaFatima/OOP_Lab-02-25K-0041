#include <iostream>
using namespace std;

class Employee {
private:
    string name;
    double salary;
    double taxPercent;

public:
    void get_data() {
        cout << "Enter name, salary and tax percentage: ";
        cin >> name >> salary >> taxPercent;
    }

    double Salary_after_tax() {
        return salary - (salary * 0.02);
    }

    void update_tax_percentage(double newTax) {
        taxPercent = newTax;
        salary = salary - (salary * taxPercent / 100);
    }
};

int main() {
    Employee e1;

    e1.get_data();

    cout << "Salary after 2% tax: "
         << e1.Salary_after_tax() << endl;

    e1.update_tax_percentage(3);

    cout << "Salary after updated tax: "
         << e1.Salary_after_tax() << endl;

    return 0;
}
