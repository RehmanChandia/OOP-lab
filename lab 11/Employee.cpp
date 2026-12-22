#include "Employee.h"
Employee::Employee(const string Employee_Name,const int Employee_Id ):Employee_Name(Employee_Name),Employee_Id(Employee_Id)
{

}
void Employee :: print()const
{
    cout<<"Employee_Name:"<< Employee_Name<<endl;
    cout<<"Employee_Id:"<<Employee_Id<<endl;
    cout << "Salary: " << calculateSalary() << endl;
}
int Employee::getId() const
{
    return Employee_Id;
}
string Employee::getName() const
{
    return Employee_Name;
}
Employee::~Employee()
{
}