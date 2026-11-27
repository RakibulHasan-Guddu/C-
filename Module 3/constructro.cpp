#include <bits/stdc++.h>
using namespace std;

class Student{
public:

char name[100];
int roll;
double gpa;

Student(char n[],int r,double g){
      strcpy(name,n);
  roll=r;

  gpa=g;
}

};
int main() {
    int r;
  double g;
  char n[100];
    cin>>r>>g;
    cin.ignore();
    cin.getline(n,100);
    
    Student rakib(n,r,g);
    Student sakib(n,r,g);
    cout << rakib.name << " " << rakib.roll << " " << rakib.gpa << endl;
    cout << sakib.name << " " << sakib.roll << " " << sakib.gpa << endl;
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;

// class Student
// {
// public:
//     char name[100];
//     int roll;
//     double gpa;

//     Student(char n[], int r, double g)
//     {
//         strcpy(name, n);
//         roll = r;
//         gpa = g;
//     }
// };

// int main()
// {
//     int r;
//     double g;
//     char n[100];

//     cin >> r >> g;
//     cin.ignore();

//     cin.getline(n, 100);

//     Student rakib(n, r, g);
//     Student sakib(n, r, g);

//     cout << rakib.name << " " << rakib.roll << " " << rakib.gpa << endl;
//     cout << sakib.name << " " << sakib.roll << " " << sakib.gpa << endl;

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
 class Student{
 
    public:
    string name;
    int roll;
    double gpa;

Student(string n, int r,double g){
    name=n;
    roll=r;
    gpa=g;


}
 
    };
int main() {
  
   string n;
   getline(cin,n);
   int r;
   cin>>r;
   double g;
   cin>>g;

     Student rakib(n,r,g);
   cout<<rakib.name<<" "<<rakib.roll<<" "<<rakib.gpa;

    return 0;
}