#include<iostream>
using namespace std;
void numb(int n ,int i){
    if(i>n) return ;
    cout<<i<<endl;
    numb(n,i+1);

}

int main() {
    int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    numb(n,1);
    return 0;
}
// Time complexity = O(n);
// Stack complexity = O(n);