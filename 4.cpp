#include<iostream>
#include<string>
using namespace std;
class Employee
{
    public:
    int emp_id;
    void display()
    {
        cout<<"Base_id is: "<<emp_id<<endl;
    }
};
class Employee1:public Employee
{
    public:
    int emp_id1;
    void display1()
    {
        cout<<"Child_id is: "<<emp_id1;
    }
};
int main()
{
    Employee1 a;
    a.emp_id=10;
    a.display();
    a.emp_id1=100;
    a.display1();
    return 0;
}