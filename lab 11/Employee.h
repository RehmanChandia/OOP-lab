#ifndef EMPLOYEE_H
#define  EMPLOYEE_H
#include <string>
using namespace std;
class Employee
{
private:
string Employee_Name{};
int Employee_Id{};
public:
Employee(const string Name,const int Id );
virtual double calculateSalary()=0;
 void print()const;
 int getId()const;
 string  getName()const;
 virtual ~Employee();
};