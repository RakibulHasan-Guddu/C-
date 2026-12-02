#include <bits/stdc++.h>
using namespace std;
class Employe{
    public:
    string name;
    int salary;
};
int main() {
    int n;
    cin>>n;
    Employe a[n];
    for (int i = 0; i <n; i++)
    {
        cin>>a[i].name>>a[i].salary;
    }
    Employe mx;
    mx.salary=INT_MIN;
    for (int  i = 0; i < n; i++)
    {
      if(a[i].salary>mx.salary){
        mx=a[i];
      }
    }
    cout<<mx.name<<mx.salary;
    return 0;
}