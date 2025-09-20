#include<iostream>
#include<string>
using namespace std;
class Student
{
    public:
    string name,blood,address,dob,contact,aadhar;
    int roll,marks,div;
    float percent;
    
    Student()
    {
    	name="Arya";
    	roll=39;
    	div=1;
    	dob="20/07/2004";
    	aadhar="123";
    	blood="O+ve";
    	address="bavdhan";
    	contact="987";
    	percent=90;
    	//strcpy(dob,"abc")
    }
    Student(string n,int r,int d,string b,string a,string bg,string l,string c,float p)
    {
    	name=n;
    	roll=r;
    	div=d;
    	dob=b;
    	aadhar=a;
    	blood=bg;
    	address=l;
    	contact=c;
    	percent=p;
    }
    Student(Student &y)
    {
    	name=y.name;
    	roll=y.roll;
    	div=y.div;
    	dob=y.dob;
    	aadhar=y.aadhar;
    	blood=y.blood;
    	address=y.address;
    	contact=y.contact;
    	percent=y.percent;
    }

    //void inputdata()
    //{
        //cout<<"Enter the name of the student: ";
        //cin>>name;
        //cout<<"\nEnter the roll no.: ";
        //cin>>roll;
        //cout<<"\nEnter the division: ";
        //cin>>div;
        //cout<<"\nEnter the Date of Birth: ";
        //cin>>dob;
        //cout<<"\nEnter the Aadhar Number: ";
        //cin>>aadhar;
        //cout<<"\nEnter the blood group: ";
        //cin>>blood;
        //cout<<"\nEnter the address: ";
        //cin>>address;
        //cout<<"\nEnter the telephone number: ";
        //cin>>contact;
        //cout<<"\nEnter the Percentage: ";
        //cin>>percent;
    //}
    void displayinfo()
    {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << roll << endl;
        cout << "Division: " << div << endl;
        cout << "Date of Birth: " << dob<< endl;
        cout << "Aadhar Number: " << aadhar << endl;
        cout << "Blood Group: " << blood << endl;
        cout << "Contact Address: " << address << endl;
        cout << "Telephone Number: " << contact << endl;
        cout << "Percentage: "<< percent <<"%"<<endl;
    }
};
int main()
{
    int i;
    Student s;
    cout<<"\nDefault Constructor:\n";
    s.displayinfo();
    
    cout<<"\nParameterized Constructor:\n";
    Student x("Aarya",55,1,"19/07/2005","123","AB+ve","Mumbai","965",92);
    x.displayinfo();
    
    Student y;
    Student cp(y);
    cout<<"\nCopy Constructor:\n";
    s.displayinfo();
}