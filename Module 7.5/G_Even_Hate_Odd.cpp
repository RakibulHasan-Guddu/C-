#include <bits/stdc++.h>
using namespace std;

int main() {
   int t;
   cin>>t;
   for (int i = 0; i <t; i++)
   {
    int n;
    cin>>n;
    int a[n];
    for (int i = 0; i <n; i++)
    {
       cin>>a[i];
    }
    int even=0;
    int odd=0;
     for (int i = 0; i <n; i++)
    {
       if(a[i]%2==0){
        even++;
       }
       else if(a[i]%2==1){
        odd++;
       }
      
    }

if(n%2==0){
    int need=n/2;
int result = abs(need-even);
cout<<result<<endl;
}


if(n%2==1){
    cout<<"-1"<<endl;
}
 
}
    return 0;
}