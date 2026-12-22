#include "Employee.h"
#include "FullTime.h"

FullTime::FullTime(const double Mountly_Salary,
                   const string Name,
                   const int Id)
    : Employee(Name, Id), Mountly_Salary(Mountly_Salary)
{
} 
double FullTime::calculateSalary()
{
    return  Mountly_Salary;;
}