#include <iostream>
#include <string>
using namespace std;
class Employee 
{
    protected:
    string Ename;
    int EmpID;
    public:
    Employee() : Ename(""), EmpID(0) 
    {

    }
    Employee(string name, int id) : Ename(name), EmpID(id) 
    {

    }
    virtual void accept() 
    {
        cout << "Enter Employee Name: ";
        cin >> Ename;
        cout << "Enter Employee ID: ";
        cin >> EmpID;
    }
    virtual void display() 
    {
        cout << "\nEmployee Details:";
        cout << "\nName: " << Ename;
        cout << "\nID: " << EmpID;
    }
    virtual void earnings() = 0;
};
class SalariedEmployee : public Employee 
{
    private:
    double weeklysalary;
    public:
    SalariedEmployee() : weeklysalary(0.0) 
    {

    }
    SalariedEmployee(string name, int id, double salary) : Employee(name, id), weeklysalary(salary) 
    {

    }
    void accept() override 
    {
        Employee::accept();
        cout << "Enter Weekly Salary: ";
        cin >> weeklysalary;
    }
    void display() override 
    {
        Employee::display();
        cout << "\nWeekly Salary: " << weeklysalary;
    }
    void earnings() override 
    {
        cout << "\nEarnings: " << weeklysalary << endl;
    }
};
class HourlyEmployee : public Employee 
{
    private:
    double wage, hours, Hourlysalary;
    public:
    HourlyEmployee() : wage(0.0), hours(0.0), Hourlysalary(0.0) 
    {

    }
    HourlyEmployee(string name, int id, double w, double h) : Employee(name, id), wage(w), hours(h), Hourlysalary(0.0) 
    {

    }
    void accept() override 
    {
        Employee::accept();
        cout << "Enter Wage: ";
        cin >> wage;
        cout << "Enter Hours: ";
        cin >> hours;
    }
    void display() override 
    {
        Employee::display();
        cout << "\nWage: " << wage;
        cout << "\nHours: " << hours;
    }
    void earnings() override 
    {
        if (hours < 40) 
        {
            Hourlysalary = hours * wage;
        } 
        else 
        {
            Hourlysalary = 40 * wage + ((hours - 40) * wage * 1.5);
        }
        cout << "\nEarnings: " << Hourlysalary << endl;
    }
};
class CommisionEmployee : public Employee 
{
    private:
    double grossSales, commissionRate, Commisionsalary;
    public:
    CommisionEmployee() : grossSales(0.0), commissionRate(0.0), Commisionsalary(0.0) 
    {

    }
    CommisionEmployee(string name, int id, double sales, double rate) : Employee(name, id), grossSales(sales), commissionRate(rate), Commisionsalary(0.0) 
    {

    }
    void accept() override 
    {
        Employee::accept();
        cout << "Enter Gross Sales: ";
        cin >> grossSales;
        cout << "Enter Commission Rate: ";
        cin >> commissionRate;
    }
    void display() override 
    {
        Employee::display();
        cout << "\nGross Sales: " << grossSales;
        cout << "\nCommission Rate: " << commissionRate;
    }
    void earnings() override 
    {
        Commisionsalary = grossSales * commissionRate;
        cout << "\nEarnings: " << Commisionsalary << endl;
    }
};
int main() 
{
    SalariedEmployee salEmp("Alice", 101, 1500.0);
    HourlyEmployee hourEmp("Bob", 102, 20.0, 45);
    CommisionEmployee commEmp("Charlie", 103, 20000.0, 0.1);
    cout << "\nSalaried Employee:";
    salEmp.display();
    salEmp.earnings();
    cout << "\nHourly Employee:";
    hourEmp.display();
    hourEmp.earnings();
    cout << "\nCommission Employee:";
    commEmp.display();
    commEmp.earnings();
    return 0;
}