#include "Employee.h"
#include <iostream>
using namespace std;

Employee::Employee(string n, double salary, double tax) {
    name = n;
    monthlySalary = salary;
    taxPercentage = tax;
}

void Employee::get_data() {
    cout << "Employee Name: " << name << endl;
    cout << "Monthly Salary: " << monthlySalary << endl;
    cout << "Tax Percentage: " << taxPercentage << "%" << endl;
}

double Employee::Salary_after_tax() {
    double taxAmount = (monthlySalary * taxPercentage) / 100;
    return monthlySalary - taxAmount;
}

void Employee::update_tax_percentage(double newTax) {
    taxPercentage = newTax;
}
