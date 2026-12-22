#ifndef COMMISSIONBASED_H
#define COMMISSIONBASED_H
#include "Employee.h"
class CommissionBased:public Employee
{
    private:
    double Base_Salary{};
    double total_ssale{};
    public:
    CommissionBased(const double Base,const double sales ,const int Id,const string Name);
    double calculateSalary() override;
};