#include<iostream>
using namespace std;
void backtracking(int n,int i){
    if(i<1) return ;
    backtracking(n,i-1);
    cout<<i<<endl;
}
int main() {
    int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    backtracking(n,n);
    return 0;
}
// - Time Complexity: O(n)
// // - Auxiliary Stack Space: O(n)
// The recursive call is executed when the base condition is false.