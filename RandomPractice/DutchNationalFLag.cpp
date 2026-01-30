#include <iostream>
using namespace std;

int main(){
    int arr[]={0,1,1,0,1,2,1,2,0,0,0,1};
    int n=sizeof(arr)/sizeof(arr[0]);
    int low=0, mid=0, high=n-1;
    while(mid<=high){
        switch(arr[mid]){
            case 0:
                swap(arr[low],arr[mid]);
                low++;
                mid++;
                break;
            case 1:
                mid++;
                break;
            case 2:
                swap(arr[mid],arr[high]);
                high--;
                break;
        }
    }
    for(int x:arr){
        cout<<x<<" ";
    }
}