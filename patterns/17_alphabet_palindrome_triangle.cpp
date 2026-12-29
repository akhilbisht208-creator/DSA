#include <iostream>
using namespace std;

void pattern(int n){
    for(int i=1;i<=n;i++){
       for(int j=1;j<=n-i;j++){
        cout<<"  ";
       }
       char ch='A';
       //int breaking_point=(2*i+1)/2;

       for(int j=1;j<=2*i-1;j++){
        cout<<ch<<" ";
        if(j<i) ch++;
        else ch--;
       }
       for(int j=1;j<=n-i;j++){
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

//       A
//     A B A
//   A B C B A
// A B C D C B A

