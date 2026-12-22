#iclude "Employee.h"
#include "CommissionBased.h"

CommissionBased::CommissionBased(const double Base,
                                 const double sales,
                                 const int Id,
                                 const string Name)
    : Employee(Name, Id),
      Base_Salary(Base),
      total_sales(sales)
{
}
double CommissionBased::calculateSalary()
{
    return Base_Salary + (total_sales * 0.10);
}