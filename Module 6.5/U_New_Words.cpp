#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin>>s;
    
    int len =s.size();
   int fre[26] ={0};
    for (int i = 0; i < len; i++)
    {
        char cha = tolower(s[i]);
       fre[cha-'a']++;
    }
    int res = INT_MAX;
     for (int i = 0; i < 26; i++)
    {
        char cha =i+'a';
        if(cha=='e'|| cha=='g'||cha=='y'||cha=='p'||cha=='t'){
            res= min(res,fre[i]);
        }
      
    }
    cout<<res<<endl;
    return 0;
}