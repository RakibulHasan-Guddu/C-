#include <bits/stdc++.h>
using namespace std;
class Student{
    public:
    char name[100];
    int cls;
  double gpa;
};
int main() {
    Student rakib;
    cin>>rakib.name>>rakib.cls>>rakib.gpa;
    cout<<rakib.name<<rakib.cls<<rakib.gpa;
    return 0;
}