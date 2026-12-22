#ifndef FULLTIME_H
#define FULLTIME_H
#include "Employee.h"
class FullTime:public Employee
{
private:
double Mountly_Salary;
public:
FullTime(const double Mountly_Salary ,const string Name,const int Id);
double calculateSalary() override;
};