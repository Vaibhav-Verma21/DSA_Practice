#include <iostream>
using namespace std;

// int main(){

//     int x[5]={3,2,7,5,1};
//     for(int i=4;i>=0;i--){
//         cout<<x[i]<<" ";
//     }
//     return 0;

// }

// int main(){
//     int x[5]= {5,3,4,9,8};
//     for(int i: x){
//         cout<< static_cast<double>(i)<<" ";
//     }
//     return(0);
// }

// int main(){
//     int x[5]={5,6,7,8,9};
//     for(int i=0;i<4;i++){
//         if(x[i]<=x[i+1]){
//             continue;
//         }
//         else{
//             cout<<"Array isnt sorted";
//         }
//     }
//     return 0;
// }

int main(){
    int x[5]={8,4,7,55,26};
    int l=0;
    for(int i=0;i<4;i++){
        if(x[i]>x[i+1]){
            l=x[i];
        }
        else{
            l=x[i+1];
        }
    }
    cout<<l;
    return 0;
}