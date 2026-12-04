// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     string s;
//     cin>>s;
//     int len = s.size();
//     int count=0;
//   for (int i = 0; i < len; i++)
//   {
//    if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
//     count++;
//    }
//   }
//   cout<<count;
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     string s;
//     cin>>s;
//     int count =0;
//     for (auto it =s.begin(); it <s.end(); it++)
//     {
//     //   cout<<*it<<endl;
//       if(*it=='a'||'e'||'i'||'o'||'u'){
//     count++;
// }
//     }
//     cout<<count;
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// class Student
// {

// public:
//     string name;
//     int roll;
//     int marks;
// };
// bool cmp(Student l, Student r)
// {
//     if (l.marks == r.marks)
//     {
//         return l.roll < r.roll;
//     }
//      else{
//        return l.marks>r.marks;
//      }
// }
// int main()
// {
//     int n;
//     cin >> n;
//     Student a[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i].name >> a[i].roll >> a[i].marks;
//     }
//     sort(a, a + n, cmp);
//     Student mx;
//     mx.marks = INT_MIN;
//     for (int i = 0; i < n; i++)
//     {
//         if (mx.marks < a[i].marks)
//         {
//             mx = a[i];
//         }
//         //  cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;
    
//     }
//       cout << a[0].name << " " << a[0].roll << " " << a[0].marks << endl;
//     // cout << mx.name << " " << mx.roll << " " << mx.marks << endl;

//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;
// class Student{
//     public:
//     string  name;
//     int roll;
//     int marks;
// };

// bool cmp(Student l, Student r){
   
// if(l.marks==r.marks){
//       return l.roll<r.roll;
//    }
//    else{
 
//     return l.marks>r.marks ;
//    }
   
// }
// int main() {
//     int n;
//     cin>>n;
//     Student a[n];
//     for (int i = 0; i <n; i++)
//     {
//         cin>>a[i].name>>a[i].roll>>a[i].marks;
//     }
//     sort(a,a+n,cmp);
//     for (int i = 0; i <n; i++)
//     {
//         cout<<a[i].name<<" "<<a[i].roll<<" "<<a[i].marks<<endl;
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;
// class Student{
//     public:
//     string name;
//     int roll;
//     int marks;
// };
// int main() {
//     int n;
//     cin>>n;
//     Student a[n];
//     for (int i = 0; i <n; i++)
//     {
//         cin>>a[i].name>>a[i].roll>>a[i].marks;
//     }
//     for (int i = 0; i <n; i++)
//     {
//         cout<<a[i].name<<" "<<a[i].roll<<" "<<a[i].marks<<endl;
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;
// class Student{
//     public:
//     string name;
//     int roll;
//     int marks;
// };

// bool cmp(Student l,Student r){
//     if(l.marks==r.marks){
//         return l.name<r.name;
//     }
//     else if(l.marks==r.marks&&l.name==r.name){
//         return l.roll<r.roll;
//     }
//     else{
//      return l.marks>r.marks;
//     }

// }
// int main() {
//     int n;
//     cin>>n;
//     Student a[n];
//     for (int i = 0; i <n; i++)
//     {
//         cin>>a[i].name>>a[i].roll>>a[i].marks;
//     }
//     sort(a,a+n,cmp);
//     for (int i = 0; i <n; i++)
//     {
//         cout<<a[i].name<<" "<<a[i].roll<<" "<<a[i].marks<<endl;
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;
// class Student{
//     public:
//     string name;
//     int roll;
//     int marks;
// };
// bool cmp(Student l, Student r){
//    if(l.marks==r.marks){
//     return l.name<r.name;
//    }
  
// }
// int main() {
//     int n;
//     cin>>n;
//     Student a[n];
//     for (int i = 0; i <n; i++)
//     {
//         cin>>a[i].name>>a[i].roll>>a[i].marks;
//     }
//     sort(a,a+n,cmp);
//     Student mx;
//     mx.marks=INT_MIN;
//     for (int i = 0; i <n; i++)
//     {
//         // cout<<a[i].name<<" "<<a[i].roll<<" "<<a[i].marks<<endl;
//         if(a[i].marks>mx.marks){
//             mx=a[i];
//         }
//     }
//     cout<<mx.name<<" "<<mx.roll<<" "<<mx.marks;
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     string s;
//     cin>>s;
//     int len=s.size();
//     int count =0;
//   for (auto it =s.begin(); it != s.end(); it++)
//   {
   
//    if(*it=='g'){
//       count++;
//    }
//   }
//   cout<<count<<endl;
    
//     return 0;
// }


