
#include <iostream>
#include "Employee.h"
#include "FullTime.h"
#include "PartTime.h"
#include "CommissionBased.h"
using namespace std;

int main()
{
    FullTime e1(50000, "Ali", 101);

    PartTime e2(80, 500, "Ahmed", 102);

    CommissionBased e3(30000, 100000, 103, "Usman");
s
    Employee* employees[3] = {&e1, &e2, &e3};

    double totalPayroll = 0;

    for (int i = 0; i < 3; i++)
    {
        cout << "\nEmployee ID: "
             << employees[i]->getId() << endl;

        cout << "Employee Name: "
             << employees[i]->getName() << endl;

        cout << "Salary: "
             << employees[i]->calculateSalary() << endl;

        totalPayroll += employees[i]->calculateSalary();
    }

    cout << "\nTotal Company Payroll: "
         << totalPayroll << endl;

    return 0;
}
