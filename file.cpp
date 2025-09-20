#include <iostream>
#include <fstream>
#include <cctype>
#include <string>
using namespace std;

class Filehandler
{
private:
    fstream file;
    string fileName;

public:
    Filehandler(string name) : fileName(name){}

    void writetofile()
    {
        file.open(fileName, ios::out);
        if(!file)
        {
            cout<<"Error opening the file for writing! "<<endl;
            return;
        }
        string content;
        cout<<"Enter text to write to the file (Book.txt): "<<endl;
        getline(cin, content);
        file<<content;
        file.close();
    }
    
    void readdisplay()
    {
        file.open(fileName, ios::in);
        if(!file)
        {
            cout<<"Error opening the file for reading! "<<endl;
            return;
        }
        cout<<"\nContent of the file ("<<fileName<<"):"<<endl;
        string line;
        while(getline(file, line))
        {
            cout<<line<<endl;
        }
        file.close();
    }

    int countUpperCase()
    {
        file.open(fileName, ios::in);
        if(!file)
        {
            cout<<"Error opening file for reading!"<<endl;
            return 0;
        }
        char ch;
        int count = 0;
        while(file.get(ch))
        {
            if(isupper(ch))
            count++;
        }
        file.close();
        return count;
    }

    int countletters()
    {
        file.open(fileName, ios::in);
        if(!file)
        {
            cout<<"Error opening file for reading!"<<endl;
            return 0;
        }
        char ch;
        int count = 0;
        while(file.get(ch))
        {
            if(isalpha(ch))
            count++;
        }
        file.close();
        return count;
    }

    int countSpaces()
    {
        file.open(fileName, ios::in);
        if(!file)
        {
            cout<<"Error opening file for reading!"<<endl;
            return 0;
        }
        char ch;
        int count = 0;
        while(file.get(ch))
        {
            if(isspace(ch))
            count++;
        }
        file.close();
        return count;
    }

    int countVowels()
    {
        file.open(fileName, ios::in);
        if(!file)
        {
            cout<<"Error opening file for reading!"<<endl;
            return 0;
        }
        char ch;
        int count = 0;
        while(file.get(ch))
        {
            ch = tolower(ch);
            if(ch =='a' || ch =='e' || ch =='i' || ch =='o' || ch =='u')
            count++;
        }
        file.close();
        return count;
    }
};

int main()
{
    Filehandler filehandler("Book.txt");

    filehandler.writetofile();
    filehandler.readdisplay();

    cout<<"\nUpperCase: "<<filehandler.countUpperCase()<<endl;
    cout<<"\nDigits: "<<filehandler.countletters()<<endl;
    cout<<"\nWhiteSpaces: "<<filehandler.countSpaces()<<endl;
    cout<<"\nVowels: "<<filehandler.countVowels()<<endl;

    return 0;
}