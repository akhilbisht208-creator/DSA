#include <iostream>
using namespace std;

void pattern(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==1 || j==1 || i==n || j==n) cout<<"* ";
            else cout<<"  ";

        }
       
        cout<<endl;
    }

}
int main(){
    int n;
    cout << "Enter the number: ";
    cin >> n;
    pattern(n);
    return 0;
}
// - Time Complexity: O(n²)
// - Auxiliary Space Complexity: O(1)