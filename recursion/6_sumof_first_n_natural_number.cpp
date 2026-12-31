// 1. Parameterized Recursion
// In this approach, we pass the calculated result through function parameters.
#include <iostream>
using namespace std;

void add(int sum,int i){
    
    if(i<1) {
        cout<<"Sum : "<<sum;
        return;
    }
    add(sum+i,i-1);  
}
int main(){
    int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    add(0,n);
    return 0;
}
// - Time Complexity: O(n)
// // - Auxiliary Stack Space: O(n)

// 2. Functional Recursion
// In this approach, the function returns a value instead of maintaining the accumulated result through a parameter.
int sum(int n) {
    if (n == 0) return 0;

    return n + sum(n - 1);
// }

// - Parameterized: Carry the answer forward.
// - Functional: Build the answer through return values.