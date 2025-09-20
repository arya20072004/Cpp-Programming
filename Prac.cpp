#include<iostream>
#include<string>
#include<fstream>
#include<cctype>
using namespace std;

class FileHandler
{
	private:
	fstream file;
	string filename;
	public:
	FileHandler(string name) : filename(name)
	{

	}
	void writetofile()
	{
		file.open(filename,ios::out);
		if(!file)
		{
			cout<<"Error opening the file"<<endl;
			return;
		}
		string content;
		cout<<"Enter the content of the file: "<<endl;
		getline(cin, content);
		file<<content;
		file.close();
	}
	void readdisplay()
	{
		file.open(filename,ios::in);
		if(!file)
		{
			cout<<"Error reading the contents of the file"<<endl;
			return;
		}
		cout<<"\nContents of the file ("<<filename<<")are: "<<endl;
		string line;
		while(getline(file, line))
		{
			cout<<line<<endl;
		}
		file.close();
	}
	int countUpperCase()
	{
		file.open(filename,ios::in);
		if(!file)
		{
			cout<<"Error reading the contents of the file"<<endl;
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
		file.open(filename,ios::in);
		if(!file)
		{
			cout<<"Error reading the contents of the file"<<endl;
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
		file.open(filename,ios::in);
		if(!file)
		{
			cout<<"Error reading the contents of the file"<<endl;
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
		file.open(filename,ios::in);
		if(!file)
		{
			cout<<"Error reading the contents of the file"<<endl;
			return 0;
		}
		char ch;
		int count = 0;
		while(file.get(ch))
		{
			ch = tolower(ch);
			if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
			count++;
		}
		file.close();
		return count;
	}
};
int main()
{
	FileHandler filehandler("Book.txt");
	filehandler.writetofile();
	filehandler.readdisplay();
	cout<<"Uppercase: "<<filehandler.countUpperCase()<<endl;
	cout<<"Letters: "<<filehandler.countletters()<<endl;
	cout<<"Spaces: "<<filehandler.countSpaces()<<endl;
	cout<<"Vowels: "<<filehandler.countVowels()<<endl;
	return 0;
}