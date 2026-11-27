// #include <bits/stdc++.h>
// using namespace std;
// class Student{
// public:
// int roll;
// int cls;
// double gpa;
// Student(int roll, int cls, double gpa){
// this->roll=roll;
// this->cls=cls;
// this->gpa=gpa;

// }
// };
// int main() {
    
//   Student rakib(45,5,3.34);
//   Student* sakib = new Student(10,4, 5.00); 
//    cout << rakib.roll << " " << rakib.cls << " " << rakib.gpa << endl;
//     cout <<sakib->roll<< " " << sakib->cls << " " << sakib->gpa << endl;
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// class Student{
//     public:
//     int roll;
//     int cls;
//     double gpa;
//     Student(int roll, int cls, double gpa){
//        this->roll=roll;
//        this->cls=cls;
//        this->gpa=gpa;
//     }
// };
// int main() {
    
//   Student*rakib = new Student(4,3,5.10 );
//    cout<<rakib->roll<<" "<<rakib->cls<<" "<<rakib->gpa;
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
//  class Student{
//     public:
//     int cls;
//     int roll;
//     double gpa;


//     Student(int c,int r, double g){
//        cls=c;
//        roll=r;
//        gpa=g;
//     }
//  };
// int main() {
//   Student*rakib = new Student(4,3,5.10 );
//    cout<<rakib->cls<<" "<<rakib->roll<<" "<<rakib->gpa;
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

class Student{
   public:
  
   int roll;
   double gpa;

   Student(int r,double g){

     
    
      roll=r;
      gpa=g;
   }

};

int main() {
    int r;
    double g;
  Student* rakib=new Student (4,4.60);
  cout<<rakib->gpa<<rakib->roll;
    return 0;
}