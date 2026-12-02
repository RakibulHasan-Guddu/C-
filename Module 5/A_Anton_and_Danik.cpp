#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    int cnt=0;
    int cnd=0;
    for (int i = 0; i <n; i++)
    {
       string s;
       cin>>s;

  
    
      for (int i = 0; i <s.size(); i++)
    {
        if(s[i]=='A'){
         cnt++;
        }
        else if(s[i]=='D'){
            cnd++;
        }
    }

    }
   if(cnt>cnd){
    cout<<"Anton\n";
   }
   else if(cnt<cnd){
cout<<"Danik\n";
   }
   else if (cnt==cnd)
   {
   cout<<"Friendship";
   }
   
    // cout<<cnt;
    // cout<<cnd;
    return 0;
}