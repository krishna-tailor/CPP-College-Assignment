// Program To Demonstrate Pointer To Derived Class

#include <iostream>
using namespace std;

class Person
{

public:
    string name;
    int age;
    Person() {}
    Person(int age, string name)
    {
        this->age = age;
        this->name = name;
    }

    void display()
    {
        cout << "===> Displaying Base CLass Members <===\n"
             << "Age - " << age << endl
             << "Name - " << name;
    }
};

class Student : public Person
{
    int rollNo;

public:
    Student(string name, int age, int rollNo)
    {
        Person(age, name);
        this->rollNo = rollNo;
    }

    void display()
    {
        cout << "Roll No - " << rollNo << endl;
    }
};
int main()
{
    system("clear");
    Person *ptr;
    Student s("Krishna Tailor", 19, 2071);
    ptr = &s;
    ptr->display();
}