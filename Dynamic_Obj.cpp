#include<bits/stdc++.h>
using namespace std;

class Student{
    public:
        int roll;
        int cls;
        double gpa;

    // Constructor
    Student(int roll, int cls, double gpa){
        this->roll = roll;
        this->cls = cls;
        this->gpa = gpa;
    }
};

int main(){

    Student rahim(2,5,4.95); // Static Obj
    Student* karim = new Student(3,5,5.00); // Dynamic Obj
    

    cout << rahim.cls << " " << rahim.roll << " " << rahim.gpa << endl;
    cout << karim->cls << " " << karim->roll << " " << karim->gpa << endl;

    return 0;
}