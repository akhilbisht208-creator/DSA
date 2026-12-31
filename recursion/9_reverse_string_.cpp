#include<iostream>
using namespace std;


bool reverse(string &word,int i){
    if(i>=word.size()/2) return true;
    if(word[i]!=word[word.size() - i - 1]) return false;
    return reverse(word,i+1);

}
int main() {
    string word = "hello";

    cout<<reverse(word,0);

    return 0;
}
