#include <iostream>
using namespace std;

int arraysum(int arr[], int n){
    if(n==0){
        return arr[0];
    }
    return arr[0]+arraysum(arr+1, n-1);
}

int  main(){
    int x;
    cin>>x;
    int arr[x];
    for (int i = 0; i < x; i++)
    {
        cin>>arr[i];
    }
    int y=arraysum(arr,x);
    cout<<y;
    return 0;
    
}