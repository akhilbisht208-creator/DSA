#include<iostream>
using namespace std;
void fact_p(int factorial,int i){
    if(i==0){
        cout<<"Factorial : "<<factorial;
        return;
    } 
   
    fact_p(factorial*i,i-1);

}
int fact_f(int n){
    if(n==0 or n==1){
        return 1;
    } 
    return n*fact_f(n-1);

}
int main() {
    int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    fact_p(1,n);
    cout<<fact_f(n);
    return 0; 
    
}
// - Time Complexity: O(n)
// // - Auxiliary Stack Space: O(n)

