// 744. Find Smallest Letter Greater Than Target LEETCODE
#include <iostream>
using namespace std;

bool BinarySearch(char arr[], int size, char target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return true; 
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    return false;
}
int main(){
    char letters[] = {'c', 'f', 'j'};
    char target='a';
    int size = sizeof(letters) / sizeof(letters[0]);
    bool result = BinarySearch(letters,size,target);
    if(result){
        cout<<"Found"<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }
}