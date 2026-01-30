#include <iostream>
using namespace std;

// void printeven(int n){
//     if(n%2==0){
//         cout<<n<<" ";
//     }
//     if(n>1){
//         printeven(n-1);
//     }
// }
int printpower(int n,int m){
    if(m==0){
        return 1;
    }
    return n*printpower(n, m-1);
}

int main(){
    int x,y;
    cin>>x>>y;
    int z=printpower(x,y);
    cout<<z;
    return 0;
}