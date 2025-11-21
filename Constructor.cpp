#include<bits/stdc++.h>
using namespace std;

class Student{
    public:
        int roll;
        int cls;
        double gpa;

    // Constructor
    Student(int r, int c, double g){
        roll = r;
        cls = c;
        gpa = g;
    }

};

int main(){
    
    // Student rahim;
    // rahim.roll = 54;
    // rahim.cls = 5;
    // rahim.gpa = 2.56;

    Student rahim(54,5,2.56);
    Student karim(2,5,5.00);

    // todo with input
    // Student rahim;
    // cin >> rahim.roll >> rahim.cls >> rahim.gpa;

    cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl;
    cout << karim.roll << " " << karim.cls << " " << karim.gpa << endl;

    return 0;
}