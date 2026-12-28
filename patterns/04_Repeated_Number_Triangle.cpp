#include <iostream>
using namespace std;

void repeatedNumberTriangle(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i << " ";
        }
        cout << endl;
    }
}

int main()
{
    int n;
    cout << "Enter the number: ";
    cin >> n;

    repeatedNumberTriangle(n);

    return 0;
}
// - Time Complexity: O(n²)
// - Auxiliary Space Complexity: O(1)