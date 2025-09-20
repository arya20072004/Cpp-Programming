#include<iostream>
#include<string>
using namespace std;
class Employee
{
    public:
    int emp_id,salary;
    string name;
    void input()
    {
        cout<<"Enter the Employee_id: ";
        cin>>emp_id;
        cout<<"\nEnter the Name of the Employee: ";
        cin>>name;
        cout<<"\nEnter the Salary of the Employee: ";
        cin>>salary;
    }
};
class Department
{
    public:
    int dept_id;
    string d_name;
    void input1()
    {
        cout<<"\nEnter the Department_id: ";
        cin>>dept_id;
        cout<<"\nEnter the Department Name: ";
        cin>>d_name;
    }
};
class Employee1:public Employee,public Department
{
    public:
    void display()
    {
        cout<<"\nEmployee Details";
        cout<<"\nEmployee_id: "<<emp_id;
        cout<<"\nEmployee Name: "<<name;
        cout<<"\nEmployee Salary: "<<salary;
        cout<<"\nDepartment_id: "<<dept_id;
        cout<<"\nDepartment Name: "<<d_name;
    }
};
int main()
{
    Employee1 a;
    a.input();
    a.input1();
    a.display();
}