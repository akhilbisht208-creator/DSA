#include <iostream>
using namespace std;

void pattern(int n){
    for(int i=1;i<=n;i++){
        char ch='A'+n-i;
       //alhabet
        for(int j=1;j<=i;j++){
           cout<<ch<<" ";
           ch++;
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

// E  
// D E
// C D E
// B C D E
// A B C D E