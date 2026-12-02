#include <bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
  
    int marks;
};
int main() {
    int n;
    cin>>n;
    Student a[n];
    for (int i = 0; i <n; i++)
    {
        cin>>a[i].name>>a[i].marks;
    }
    int count =0;
    for (int i = 0; i <n; i++)
    {
        // cout<<a[i].name<<" "<<" "<<a[i].marks<<endl;
        if(a[i].marks>=40){
            count++;
        }
    }
    cout<<count;
    return 0;
}