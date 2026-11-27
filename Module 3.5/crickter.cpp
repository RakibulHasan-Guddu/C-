#include <bits/stdc++.h>
using namespace std;
class Crickter{
public:
int jersy_no;

string country;

};

int main() {
    
    Crickter *dhoni=new Crickter;
    dhoni->jersy_no=7;
    dhoni->country="India";
   
 
 Crickter *koli=new Crickter;

*koli=*dhoni;
  delete dhoni;
    cout<<koli->jersy_no<<endl;
    cout<<koli->country<<endl;
  

    return 0;
}