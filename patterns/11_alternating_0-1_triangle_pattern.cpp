#include <iostream>
using namespace std;

void pattern(int n){
    int num;
    for(int i=1;i<=n;i++){
        if(i%2==0){
                num=0;
            }
            else{
                num=1;
            }
        for(int j=1;j<=i;j++){
            cout<<num<<" ";
            num=1-num;
            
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
