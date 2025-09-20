#include<iostream>
#include<string>
using namespace std;
class Employee
{
    public:
    string name,id,edu,address,contact;
    int da,ta,sal;
    
    Employee()
    {
    	name="Arya";
    	id="123";
    	edu="B.Tech";
    	address="Bavdhan";
    	contact="987";
    	da=2000;
    	ta=150;
    	sal=50000;
    }
    Employee(string n,string i,string e,string a,string c,int d,int t,int s)
    {
    	name=n;
    	id=i;
    	edu=e;
    	address=a;
    	contact=c;
    	da=d;
    	ta=t;
    	sal=s;
    }
    Employee(Employee &y)
    {
    	name=y.name;
    	id=y.id;
    	edu=y.edu;
    	address=y.address;
    	contact=y.contact;
    	da=y.da;
    	ta=y.ta;
    	sal=y.sal;
    }
    /*~Employee()
    {
        cout << "Destructor called for " << name << endl;
    }

    void inputdata()
    {
        cout<<"Enter the name of the student: ";
        cin>>name;
        cout<<"\nEnter the roll no.: ";
        cin>>roll;
        cout<<"\nEnter the division: ";
        cin>>div;
        cout<<"\nEnter the Date of Birth: ";
        cin>>dob;
        cout<<"\nEnter the Aadhar Number: ";
        cin>>aadhar;
        cout<<"\nEnter the blood group: ";
        cin>>blood;
        cout<<"\nEnter the address: ";
        cin>>address;
        cout<<"\nEnter the telephone number: ";
        cin>>contact;
        cout<<"\nEnter the Percentage: ";
        cin>>percent;
    }*/
    void displayinfo()
    {
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << id << endl;
        cout << "Qualification: " << edu << endl;
        cout << "Address: " << address << endl;
        cout << "Contact Number: " << contact << endl;
        cout << "DA: " << da << endl;
        cout << "TA: " << ta << endl;
        cout << "Net Salary: " << sal << endl;
    }
};
int main()
{
    int i;
    Employee s;
    cout<<"\nDefault Constructor:";
    s.displayinfo();
    
    cout<<"\nParameterized Constructor:";
    Employee x("Abhir","124","B.Tech","Thane","986",1500,200,55000);
    s.displayinfo();
    
    Employee y;
    Employee cp(y);
    cout<<"\nCopy Constructor:";
    s.displayinfo();
}