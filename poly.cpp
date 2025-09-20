#include <iostream>
using namespace std;
class Complex
{
    private:
    double real;
    double imaginary;
    public:
    Complex()
    {
        real=0;
        imaginary=0;
    }
    void setComplex(double r, double i)
    {
        real = r;
        imaginary = i;
    }
    void printComplex()
    {
        cout << real << " + " << imaginary << "i" << endl;
    }
    Complex operator+(Complex obj)
    {
        Complex temp;
        temp.real = real + obj.real;
        temp.imaginary = imaginary + obj.imaginary;
        return temp;
    }
    Complex operator*(Complex obj)
    {
        Complex temp;
        temp.real = (real * obj.real) - (imaginary * obj.imaginary);
        temp.imaginary = (real * obj.imaginary) + (imaginary * obj.real);
        return temp;
    }
    friend Complex operator-(Complex c1, Complex c2);
    friend Complex operator/(Complex c1, Complex c2);
};
Complex operator-(Complex c1, Complex c2)
{
    Complex temp;
    temp.real = c1.real - c2.real;
    temp.imaginary = c1.imaginary - c2.imaginary;
    return temp;
}
Complex operator/(Complex c1, Complex c2)
{
    Complex temp;
    double denominator = (c2.real * c2.real) + (c2.imaginary * c2.imaginary);
    temp.real = ((c1.real * c2.real) + (c1.imaginary * c2.imaginary)) / denominator;
    temp.imaginary = ((c1.imaginary * c2.real) - (c1.real * c2.imaginary)) / denominator;
    return temp;
}
int main()
{
    Complex c1, c2, result;
    double real1, imag1, real2, imag2;
    int choice;
    char continueChoice;
   
    cout << "Enter real and imaginary parts of the first complex number: ";
    cin >> real1 >> imag1;
    c1.setComplex(real1, imag1);
   
    cout << "Enter real and imaginary parts of the second complex number: ";
    cin >> real2 >> imag2;
    c2.setComplex(real2, imag2);
   
    do {
        cout << "Menu:\n";
        cout << "1. Add\n";
        cout << "2. Subtract\n";
        cout << "3. Multiply\n";
        cout << "4. Divide\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
       
        if (choice == 5) 
        {
            break;
        }

        if (choice < 1 || choice > 5) 
        {
            cout << "Invalid choice. Please try again.\n";
            continue;
        }
        switch (choice)
        {
            case 1:
            result = c1 + c2;
            cout << "Addition: ";
            result.printComplex();
            break;
            case 2:
            result = c1 - c2;
            cout << "Subtraction: ";
            result.printComplex();
            break;
            case 3:
            result = c1 * c2;
            cout << "Multiplication: ";
            result.printComplex();
            break;
            case 4:
            result = c1 / c2;
            cout << "Division: ";
            result.printComplex();
            break;
        }
        cout << "Do you want to perform another operation? (y/n): ";
        cin >> continueChoice;
    } while (continueChoice == 'y' || continueChoice == 'Y');
    cout << "Exiting program. Goodbye!\n";
    return 0;
}