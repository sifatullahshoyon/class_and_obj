#include<bits/stdc++.h>
using namespace std;

class Student{
    public:
        char name[100];
        int roll;
        double gpa;
};

int main(){
    // int a,b;
    Student a,b;
    // todo input
    cin.getline(a.name,100); // with space input
    cin >> a.roll >> a.gpa;
    cin.ignore(); // চাইলে cin.ignore() ব্যবহার না করে getchar() ও ব্যবহার করা জেত।
    cin.getline(b.name,100);
    cin >> b.roll >> b.gpa;
    // cin >> b.name >> b.roll >> b.gpa;
    // TODO output
    cout << a.name << " " << a.roll << " " << a.gpa << endl;
    cout << b.name << " " << b.roll << " " << b.gpa << endl;

    return 0;
}