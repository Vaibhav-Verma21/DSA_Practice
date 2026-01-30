#include <iostream>
using namespace std;

// int main(){
//     int x,y;
//     x=5,y=6;
//     for(int i=0;i<x;i++){
//         for(int j=0; j<y;j++){
//             if(i==0 || i==x-1 || j==0 || j==y-1){
//                 cout << "*";
//             }else{
//                 cout << " ";
//             }
//         }
//         cout<<endl;
//     }
//     return 0;

// int main(){
//     int x=20;
//     int &y=x;
//     int *ptr=&y;
//     ++(*ptr);
//     cout<< x << *ptr ;
//     return 0;
// }

class Student{
    public:
    string name;
    int rollno;
    int age;

    Student(string name){
        this->name=name;
    }
};
//  This is for heap memory

int main() {
    Student *s1=new Student("Abhisqek");
    s1->rollno = 101;
    s1->age = 20;

    cout << "Name: " << s1->name << endl;
    cout << "Roll No: " << s1->rollno << endl;
    cout << "Age: " << s1->age << endl;

    return 0;
}


// this is for stack memory
// int main() {
//     Student s1("Abhisqek");
//     s1.rollno = 101;
//     s1.age = 20;

//     cout << "Name: " << s1.name << endl;
//     cout << "Roll No: " << s1.rollno << endl;
//     cout << "Age: " << s1.age << endl;

//     return 0;
// }