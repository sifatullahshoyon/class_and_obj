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
        this ->cls = cls; 
        (*this).gpa = gpa;
    }
};

Student fun(){
    Student karim(48, 5, 3.44);
    
    return karim;
}

int main(){
    
    
    // Student karim(48, 5, 3.44);
    Student obj = fun();

   
    cout << obj.roll << " " << obj.cls << " " << obj.gpa << endl;
    // cout << karim.roll << " " << karim.cls << " " << karim.gpa << endl;

    return 0;
}