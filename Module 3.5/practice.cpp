#include <bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    int marks;

 Student(string name, int roll, int marks){
    this->name=name;
    this->roll=roll;
    this->marks=marks;
 }
};
int main() {
    
    string nam1,nam2,nam3;
    int r1,r2,r3;
    int m1,m2,m3;
    cin>>nam1>>r1>>m1;
    cin>>nam2>>r2>>m2;
    cin>>nam3>>r3>>m3;
   
      Student rahim(nam1,r1,m1);
   
    Student karim(nam2,r2,m2);
  
    
    Student sakib(nam3,r3,m3);

  Student mx=rahim;

  if(karim.marks>mx.marks){
    mx=karim;
  }
  if(sakib.marks>mx.marks){
    mx=sakib;
  }
    
   cout<<mx.name;
    return 0;
}