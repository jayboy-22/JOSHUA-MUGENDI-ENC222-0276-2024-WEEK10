#include <iostream>
using namespace std;

class Employee {
public:
    virtual double getSalary() = 0;
};

class SalariedEmployee : public Employee {
    double salary;
public:
    SalariedEmployee(double s) { salary = s; }
    double getSalary() { return salary; }
};

class HourlyEmployee : public Employee {
    int hours;
    double rate;
public:
    HourlyEmployee(int h, double r) {
        hours = h; rate = r;
    }
    double getSalary() { return hours * rate; }
};

int main() {
    Employee* e1 = new SalariedEmployee(50000);
    Employee* e2 = new HourlyEmployee(160, 300);

    cout << e1->getSalary() << endl;
    cout << e2->getSalary();
    return 0;
}
