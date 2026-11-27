#include <bits/stdc++.h>
using namespace std;
class Student{

    public:
    string name;
    int roll;
    string section;
    int math_marks;
    int cls;

    Student(string name,int roll, string section,int math_marks,int cls){
       this->name=name;
       this->roll=roll;
       this->section=section;
       this->math_marks=math_marks;
       this->cls;
    }

};
int main() {
    
    Student rakib("Rakib",1,"pc",99,10);
    Student sakib("sakib",2,"pc",100,10);
    Student nakib("nakib",3,"pc",101,10);

    if(rakib.math_marks>sakib.math_marks&&rakib.math_marks>nakib.math_marks){
        cout<<rakib.name;
    }
    if(sakib.math_marks>rakib.math_marks&&sakib.math_marks>nakib.math_marks){
        cout<<sakib.name;
    }
    else{
        cout<<nakib.name;
    }
    return 0;
}