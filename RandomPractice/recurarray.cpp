#include <iostream>
using namespace std;

bool isSorted(int arr[],int n){
    if(n==0 || n==1) return true;
    if(arr[0]>arr[1]) return false;
    else{
        bool remp=isSorted(arr+1, n-1);
        return remp;
    }
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    cout<<"Enter the elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<< isSorted(arr,n);
    return 0;
}