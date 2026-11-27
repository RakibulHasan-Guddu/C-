#include <bits/stdc++.h>
using namespace std;
class Person{
 public:
   string name;
   int age;

   Person(string name,int age){

    this->name=name;
    this->age=age;
   }

};
int main() {
    
    Person sakib("sakib",25);
    Person rakib("Rakib",23);
    Person asif("Asif",21);

  Person mn=sakib;
  if(rakib.age<mn.age){
    mn=rakib;
  }
  if(asif.age<mn.age){
    mn=asif;
  }
  cout<<mn.name;
    return 0;
}