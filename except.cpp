#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class AgeException : public exception
{
    public:
    const char* what() const throw()
    {
        return "Age should be between 18 and 55";
    }
};

class IncomeException : public exception
{
    public:
    const char* what() const throw()
    {
        return "Income should be between 50000 and 100000";
    }
};

class CityException : public exception
{
    public:
    const char* what() const throw()
    {
        return "City should be Pune or Mumbai";
    }
};

class RoomTypeException : public exception
{
    public:
    const char* what() const throw()
    {
        return "Room type should be Delux and Super deluxe";
    }
};

class Hotel 
{
    private:
    string cust_name;
    int cust_id;
    int age;
    int income;
    string city;
    string room_type;
    public:
    Hotel() : cust_name(""), cust_id(0), age(0), income(0), city(""), room_type(""){}   

    void accept()
    {
        cout<<"Enter the Customer ID: ";
        cin>>cust_id;
        cout<<"Enter the Customer Name: ";
        cin>>cust_name;

        getage();
        getincome();
        getcity();
        getroom_type();
    }
    void getage()
    {
        cout<<"Enter the age of customer: ";
        cin>>age;
        if(age<18 || age>55)
        {
            throw AgeException();
        }
    }
    void getincome()
    {
        cout<<"Enter the income of customer: ";
        cin>>income;
        if(income<50000 || income>100000)
        {
            throw IncomeException();
        }
    }
    void getcity()
    {
        cout<<"Enter the city of customer: ";
        cin>>city;
        if(city != "Pune" && city != "Mumbai")
        {
            throw CityException();
        }
    }
    void getroom_type()
    {
        cout<<"Enter the room type of customer: ";
        cin>>room_type;
        if(room_type != "Delux" && room_type != "Super Delux")
        {
            throw RoomTypeException();
        }
    }
    void display()
    {
        cout<<"Name: "<<cust_name<<endl;
        cout<<"ID: "<<cust_id<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Income: "<<income<<endl;
        cout<<"City: "<<city<<endl;
        cout<<"Room Type: "<<room_type<<endl;
    }
};    

int main()
{
    Hotel h;
    try
    {
        h.accept();
        h.display();
    }
    catch(AgeException &e)
    {
        cerr <<"Error: "<<e.what()<<endl;
    }
    catch(IncomeException &e)
    {
        cerr <<"Error: "<<e.what()<<endl;
    }
    catch(CityException &e)
    {
        cerr <<"Error: "<<e.what()<<endl;
    }
    catch(RoomTypeException &e)
    {
        cerr <<"Error: "<<e.what()<<endl;
    }
}