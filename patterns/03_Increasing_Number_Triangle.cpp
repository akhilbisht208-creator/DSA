#include <iostream>
using namespace std;

void increasingNumberTriangle(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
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

    increasingNumberTriangle(n);

    return 0;
}
// - Time Complexity: O(n²)
// - Auxiliary Space Complexity: O(1)