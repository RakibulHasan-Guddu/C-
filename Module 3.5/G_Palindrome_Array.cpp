#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    int a[n];
    for (int i = 0; i <n; i++)
    {
        cin>>a[i];
    }
    int plin=1;
    int i=0;
    int j=n-1;
    while (i<j)
    {
        if(a[i]!=a[j]){
            plin=0;
            break;
        }
        i++;
        j--;
    }
    if(plin==1){
        cout<<"YES";
    }
    else if(plin==0){
        cout<<"NO";
    }
   
    return 0;
}