//print name n times;
#include<iostream>
using namespace std;

void func(int n, int i){
    if(i>n) return ;
    cout<<"akhil"<<endl;
    func(n,i+1);

}

int main() {
    int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    func(n,1);

    return 0;
}
// Time complexity = O(n);
// Stack complexity = O(n);