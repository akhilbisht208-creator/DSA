#include <iostream>
using namespace std;

void pattern(int n){
    int num=1;
    for(int i=1;i<=n;i++){
       
        for(int j=1;j<=i;j++){
            cout<<num<<" ";
            num++;
         
        }
        cout<<endl;
        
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
