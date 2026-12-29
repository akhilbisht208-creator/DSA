#include <iostream>
using namespace std;

void pattern(int n){
    for (int i = n; i >=1; i--){
        for (int j = 1; j <= i; j++){
            cout << j << " ";
        }
        cout << endl;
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
