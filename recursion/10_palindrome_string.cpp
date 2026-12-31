#include<iostream>
using namespace std;


void reverse(string &word,int n,int i){
    if(i>=n/2) return ;
    
    swap(word[i],word[n-i-1]);
    reverse(word,n,i+1);

}
int main() {
    string word = "hello";
    int length=word.length();
    reverse(word,length,0);
    cout<<word;

    return 0;
}
