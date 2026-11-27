// #include <bits/stdc++.h>
// using namespace std;
// class Studen{
//     public:
//     int cls;
//     char name[100];
//     int roll;

// };
// int main() {
//     Studen r;
//     r.cls= 12;
//     r.roll=1;
//     char temp[100]="Rakib";
//     strcpy(r.name,temp);

//     cout<<r.cls<<r.name<<r.roll<<endl;

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
class Student {
    public:
    int cls;
    int roll;
    char name[100];
};
int main() {
    Student rakib;
    rakib.cls=10;
    rakib.roll=1;
    char temp[100]="rakib";
    strcpy(rakib.name,temp);

    Student karim;
    karim.cls=10;
   karim.roll=1;
    char temps[100]="karim";
    strcpy(karim.name,temps);

    cout<<rakib.name<<endl<<rakib.cls<<endl<<rakib.roll;
    cout<<karim.name<<endl<<karim.cls<<endl<<karim.roll;

    return 0;
}