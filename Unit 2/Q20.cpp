// Unit 2.3 Topic Questions Start From Here
// Program To Demonstrate Pointer To Object

#include <iostream>
using namespace std;

class Student
{
    int rollNo;
    string name;

public:
    Student(string name, int rollNo)
    {
        this->name = name;
        this->rollNo = rollNo;
    }
    void display();
};

void Student ::display()
{
    system("clear");
    cout << "Name => " << name
         << "\nRoll No => " << rollNo;
}
int main()
{
    system("clear");
    Student s("Krishna Tailor" , 2074), *ptr;
    ptr = &s;
    ptr->display();
}