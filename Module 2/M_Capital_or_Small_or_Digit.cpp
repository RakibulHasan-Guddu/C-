#include <bits/stdc++.h>
using namespace std;

int main() {
    char s;
    cin>>s;
    if(s>='a'&&s<='z'){
        cout<<"ALPHA\n";
        cout<<"IS SMALL";
    }
     if(s>='A'&&s<='Z'){
        cout<<"ALPHA\n";
        cout<<"IS CAPITAL";
    }
     if(s>='0'&&s<='9'){
        cout<<"IS DIGIT";
       
    }
    return 0;
}