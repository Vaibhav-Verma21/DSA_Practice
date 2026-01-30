#include <bits/stdc++.h>
using namespace std;
template <int N>
int linearsearch(int (&arr)[N], int key) {
    for (int i = 0; i < N; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[15] = {23, 7, 56, 12, 89, 4, 31, 95, 18, 62, 47, 3, 77, 40, 15};
    for(int i:arr){
        cout<<i<<" ";
    }
    int x;
    cin>>x;
    int result = linearsearch(arr,x);
    if(result != -1) {
        cout<<result<<endl;
    } else {
        cout<<"none";
    }
    return 0;
}