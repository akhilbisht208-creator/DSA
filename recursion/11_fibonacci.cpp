#include<iostream>
using namespace std;


int fibonacci1(int n){
    if(n<=1) return n;

    return fibonacci1(n-1)+fibonacci1(n-2);

}
int fibonacci(int n){
    if(n<=1) return n;
    int last=fibonacci(n-1);
    int first=fibonacci(n-2);
    return last+first;

}
int main() {
    int n;
    cout<<fibonacci1(5)<<endl;
    cout<<fibonacci(5)<<endl;
    return 0;
}

// - Time Complexity: O(2ⁿ) — exponential.
// - Space Complexity: O(n) — maximum recursion call stack depth.