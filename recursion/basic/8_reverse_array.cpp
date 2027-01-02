// 1. Two-pointer approach

#include<iostream>
using namespace std;


void reverse(int left,int right,int *arr){
    if(left>=right) return;
    swap(arr[left],arr[right]);
    reverse(left+1,right-1,arr);

}
int main() {
    int arr[]={10,20,30,40,50};
    int size=sizeof(arr)/sizeof(arr[0]);
    reverse(0,size-1,arr);
    for(int i = 0; i < size; i++) {
    cout << arr[i] << " ";
}
    return 0;
}


// 2. Single-pointer approach

#include<iostream>
using namespace std;


void reverse(int size,int *arr,int i){
    if(i>=size/2) return;
    swap(arr[i],arr[size-i-1]);
    reverse(size,arr,i+1);

}
int main() {
    int arr[]={10,20,30,40,50};
    int size=sizeof(arr)/sizeof(arr[0]);
    reverse(size,arr,0);
    for(int i = 0; i < size; i++) {
    cout << arr[i] << " ";
}
    return 0;
}

// - Time complexity: O(n)
// - Auxiliary space (recursion stack): O(n)