// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     string s;
//     getline(cin,s);
//     stringstream ss(s);
//     string world;
//     while (ss>>world)
//     {
//        cout<<world<<endl;
//     }
    

//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     string s;
//     getline(cin,s);
//     stringstream ss(s);
//     string world;
    
//  while(ss>>world){
//        cout<<world<<endl;
//  }

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin,s);
    stringstream at(s);
    string word;
    int count =0;
    while(at>>word){
        cout<<word<<endl;
        count++;
    }
    cout<<count;
    return 0;
}