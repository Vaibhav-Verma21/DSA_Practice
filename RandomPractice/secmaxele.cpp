#include <iostream>
using namespace std;

int main(){
    int x[5]={8,4,7,55,26};
    int a,l;
    for(int i=0;i<4;i++){
        if(x[i]>x[i+1]){
            l=x[i];
            a=x[i+1];
        }
        else{
            l=x[i+1];
            a=x[i];
        }
    }
    cout<<l<<a;
    return 0;
}