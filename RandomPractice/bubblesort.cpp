#include <iosstream>
using namespace std;

template <int N>

void bubblesort(int (&arr)[N]) {
    for (int i=0;i<n;i++){
        for(int j=0;j<n-i-2;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
            

        }
    }
}