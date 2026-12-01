// Program To Demonstrate The Use Of This Pointer

#include <iostream>
using namespace std;

class Employee
{
    int empId;
    string name;
    float salary;

public:
    Employee(int empId, string name, float salary)
    {
        this->empId = empId;
        this->name = name;
        this->salary = salary;
    }

    void display()
    {
        cout << "===> Employee Detials <===\n"
             << "Employee Id - " << empId
             << "\nEmployee Name - " << name
             << "\nSalary - " << salary;
    }
};
int main()
{
    system("clear");
    Employee e1(100,"Krishna Tailor",26000);
    e1.display();
}