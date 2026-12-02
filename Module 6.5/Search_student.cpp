#include <bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int roll;
  
};
int main() {
    int n;
    cin>>n;
    Student a[n];
    for (int i = 0; i <n; i++)
    {
        cin>>a[i].name>>a[i].roll;
    }
    int rol;
    cin>>rol;
    int flag=0;
    for (int i = 0; i <n; i++)
    {
        if(a[i].roll!=rol){
      
      continue;
      cout<<" Not Found"; 
       
     
        }
    
       else {
   cout<<a[i].name<<" "<<endl;
   break;
       }
      
    }
    
    return 0;
}