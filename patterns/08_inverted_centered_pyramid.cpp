#include <iostream>
using namespace std;

void pattern(int n){
    for(int i=1;i<=n;i++){
        //space
        for(int j=1;j<=i-1;j++){
            cout<<"  ";
        }
        //star
        for(int j=1;j<=2*n-2*i+1;j++){
            cout<<"* ";
        }   
        //space
        for(int j=1;j<=i-1;j++){
            cout<<"  ";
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
