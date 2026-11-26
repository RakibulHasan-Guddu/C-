
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int*x=new int;
//     *x=100;
//     cout<<*x;

//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int*p=new int;
//     *p=80;
//     cout<<*p;
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int* p;
void fun(){
  int* x= new int;
  *x=10;
  p=x;
  cout<<"fun->"<<*p<<endl;
  return;
}

int main() {
    
    fun();
    cout<<"Min->"<<*p;
    return 0;
}