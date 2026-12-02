#include <bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;

    int id;
    string section;
    int marks;
};
int main() {
    int n;
    cin>>n;
    Student a[n];
    for (int i = 0; i <n; i++)
    {
        cin>>a[i].name>>a[i].id>>a[i].section>>a[i].marks;
    }
    Student mx;
    mx.marks=INT16_MIN;
    for (int i = 0; i <n; i++)
    {
        if(a[i].marks>mx.marks){
            mx=a[i];
        }
       
    }
     cout<<mx.name<<" "<<mx.id<<" " <<mx.section<<" "<<mx.marks<<endl;
    return 0;
}