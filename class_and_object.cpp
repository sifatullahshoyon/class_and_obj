#include<bits/stdc++.h>
using namespace std;

class Student{
    // Access Modifier
    public:
        char name[100];   // 100 byte
        int roll;         // 4 byte
        double gpa;       // 8 byte
};

int main(){
    Student a;
    a.roll = 21;
    a.gpa = 4.2;
    // a.name = "sakib";
    char temp[100] = "Sakib";
    strcpy(a.name , temp);

    cout << a.name << " " << a.roll << " " << a.gpa << " " << endl;

    return 0;
}