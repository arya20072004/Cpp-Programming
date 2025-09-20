#include <iostream>
#include <string>
using namespace std;
class Employee 
{
    protected:
    string Ename;
    int EmpID;
    public:
    Employee() : Ename(""), EmpID(0) {}
    Employee(string name, int id) : Ename(name), EmpID(id) {}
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
    double weeklySalary;
    public:
    SalariedEmployee() : Employee(), weeklySalary(0.0) {}
    SalariedEmployee(string name, int id, double salary) : Employee(name, id), weeklySalary(salary) {}
    void accept()
    {
        Employee::accept();
        cout << "Enter Weekly Salary: ";
        cin >> weeklySalary;
    }
    void display() 
    {
        Employee::display();
        cout << "\nWeekly Salary: " << weeklySalary;
    }
    void earnings() 
    {
        cout << "\nEarnings: " << weeklySalary << endl;
    }
};
class HourlyEmployee : public Employee 
{
    private:
    double wage, hours, hourlySalary;
    public:
    HourlyEmployee() : Employee(), wage(0.0), hours(0.0), hourlySalary(0.0) {}
    HourlyEmployee(string name, int id, double w, double h) : Employee(name, id), wage(w), hours(h), hourlySalary(0.0) {}
    void accept() 
    {
        Employee::accept();
        cout << "Enter Wage: ";
        cin >> wage;
        cout << "Enter Hours: ";
        cin >> hours;
    }
    void display() 
    {
        Employee::display();
        cout << "\nWage: " << wage;
        cout << "\nHours: " << hours;
    }
    void earnings() 
    {
        if (hours < 40) 
        {
            hourlySalary = hours * wage;
        } 
        else 
        {
            hourlySalary = 40 * wage + ((hours - 40) * wage * 1.5);
        }
        cout << "\nEarnings: " << hourlySalary << endl;
    }
};
class CommissionEmployee : public Employee 
{
    private:
    double grossSales, commissionRate, commissionSalary;
    public:
    CommissionEmployee() : Employee(), grossSales(0.0), commissionRate(0.0), commissionSalary(0.0) {}
    CommissionEmployee(string name, int id, double sales, double rate) : Employee(name, id), grossSales(sales), commissionRate(rate), commissionSalary(0.0) {}
    void accept() 
    {
        Employee::accept();
        cout << "Enter Gross Sales: ";
        cin >> grossSales;
        cout << "Enter Commission Rate: ";
        cin >> commissionRate;
    }
    void display() 
    {
        Employee::display();
        cout << "\nGross Sales: " << grossSales;
        cout << "\nCommission Rate: " << commissionRate;
    }
    void earnings() 
    {
        commissionSalary = grossSales * commissionRate;
        cout << "\nEarnings: " << commissionSalary << endl;
    }
};
int main() 
{
    SalariedEmployee salEmp;
    HourlyEmployee hourEmp;
    CommissionEmployee commEmp;

    cout << "\nSalaried Employee:";
    salEmp.accept();
    salEmp.display();
    salEmp.earnings();

    cout << "\nHourly Employee:";
    hourEmp.accept();
    hourEmp.display();
    hourEmp.earnings();

    cout << "\nCommission Employee:";
    commEmp.accept();
    commEmp.display();
    commEmp.earnings();

    return 0;
}