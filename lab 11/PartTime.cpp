#include "Employee.h"
#include "PartTime.h"

PartTime::PartTime(const double Worked, const double Rate,const string Name,const int Id) : Employee(Name, Id) Hours_worked(Worked),Hours_Rate(Rate)
{
}
double PartTime ::calculateSalary()
{

return  Hours_worked*Hours_Rate;
}