#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin>>s;
    int i=0;
    int j=s.size()-1;
    int flag=1;
    while(i<j){
        if(s[i]!=s[j]){
         flag=0;
        }
        i++;
        j--;
    }
    if(flag==1){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}