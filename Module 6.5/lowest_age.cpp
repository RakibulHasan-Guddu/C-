#include <bits/stdc++.h>
using namespace std;
class Person{
public:
string name;
int age;

};
int main() {
    int n;
    cin>>n;
   Person a[n];
   for (int i = 0; i <n; i++)
   {
    cin>>a[i].name>>a[i].age;
   }
   Person mn;
   mn.age=INT_MAX;
  for (int i = 0; i <n; i++)
  {
   if(a[i].age<mn.age){
    mn=a[i];
   }
  }
  
cout<<mn.name;
    return 0;
}