#include<bits/stdc++.h>
using namespace std;

class Student{
    public:
        int roll;
        int cls;
        double gpa;
    // Constructor
    Student(int roll, int cls, double gpa){
        this -> roll = roll;
        (*this).cls = cls; 
        (*this).gpa = gpa;
    }
};

int main(){
    
    Student rahim(54,5,2.56);
    Student karim(48, 5, 3.44);

    cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl;
    cout << karim.roll << " " << karim.cls << " " << karim.gpa << endl;

    return 0;
}