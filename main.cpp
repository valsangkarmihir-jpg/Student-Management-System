#include<string>
#include <iostream>
using namespace std;
string name;
string branch;
int roll;
float cgpa;
float Attend;
void getdetails()
{
    cout << "enter your name:";
    cin >> name;
    cout << "enter your branch:";
    cin >> branch;
    cout << "enter your roll num:";
    cin >> roll;
    cout << "enter your CGPA:";
    cin >> cgpa;
    cout << "enter your attendance:";
    cin >> Attend;
    return;
}
void displaydetails()
{
    cout << "Name ="<< name << endl;
    cout << "branch="<< branch << endl;
    cout << "roll num="<< roll << endl;
    cout << "CGPA="<< cgpa << endl;
    cout << "ATTENDANCE="<< Attend << endl;
    return;
}
int main ()
{
    getdetails();
    displaydetails();
    return 0;
}
    


 





