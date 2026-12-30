#include <iostream>
using namespace std;

void pattern(int n){
     int space=0;
    for(int i=0;i<n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"* ";
        }
       
        for(int j=0;j<space;j++){
            cout<<"  ";
          
        }
        for(int j=1;j<=n-i;j++){
            cout<<"* ";
        }
        space+=2;
        cout<<endl;
    }
     int star=8;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
        cout<<"* ";
    }   
        for(int j=1;j<=star;j++){
        cout<<"  ";
    }   
        for(int j=1;j<=i;j++){
        cout<<"* ";
    }   
    star-=2;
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

// * * * * * * * * * * 
// * * * *     * * * * 
// * * *         * * * 
// * *             * * 
// *                 * 
// *                 * 
// * *             * * 
// * * *         * * * 
// * * * *     * * * * 
// * * * * * * * * * * 