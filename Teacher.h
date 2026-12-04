#include<iostream>
using namespace std;
string name, tel;
int age;
void add_teacher()
{
	cout << "Add New Teacher";
	cout << "Name :";  cin >> name;
	cout << "Tel :";   cin >> tel;
	cout << "Age :";  cin >> age;
}
void display_teacher()
{
	cout << "Teacher Info: " << endl;
	cout << "------------------" << endl;
	cout << "Name :" << name << "  Tel: " << tel << "   Age: " << age << endl;
}
void delete_teacher()
{

}
