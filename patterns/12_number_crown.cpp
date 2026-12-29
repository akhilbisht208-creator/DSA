#include <iostream>
using namespace std;

void pattern(int n){
    for(int i=1;i<=n;i++){
        int space=2*(n-i);
        for(int j=1 ;j<=i;j++){
            cout<<j<<" ";
        }
        for(int j=1;j<=space;j++){
            cout<<"  ";
        }
        for(int j=i;j>=1;j--){
            cout<<j<<" ";
        }

        cout<<endl;
        space-=2;
     
    }
  
   
}
int main()
{
    int n;
    cout << "Enter the number: ";
    cin >> n;
    pattern(n);
    return 0;
}
// - Time Complexity: O(n²)
// - Auxiliary Space Complexity: O(1)
