#ifndef PARTTIME_H
#define PARTTIME_H
#include "Employee.h"
class PartTime:public Employee
{
    private:
    double Hours_worked{};
    double Hours_Rate{};
    public:
    PartTime(const double Worked,const double Rate  ,const string Name,const int Id);    
    double calculateSalary() override;

};