#include <bits/stdc++.h>
using namespace std;
class Book{
    public:
    string title;
    int price;

};
int main() {
    int n;
    cin>>n;
    Book a[n];
    for (int i = 0; i <n; i++)
    {
       cin>>a[i].title>>a[i].price;
    }
    Book mx;
    mx.price=INT_MIN;
    for (int i = 0; i <n; i++)
    {
     if(a[i].price>mx.price){
        mx=a[i];
       }
    }
    cout<<mx.title;
    return 0;
}