#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    for (int j = 0; j <n; j++)
    {
        string s;
        string t;
      cin>>s>>t;
        int len=s.size();
        int lent=t.size();
        int i;
      for ( i = 0; i <len&&i<lent; i++)
      {
       
      
        cout<<s[i]<<t[i];

    }
    if(i<len){
for ( ; i < len; i++)
    
       cout<<s[i];
    
    }
    if(i<lent){
for ( ; i < lent; i++)
    
       cout<<t[i];
    
    }
    
    cout << '\n'; 
}
    return 0;
}