#include<iostream>
#include<vector>
using namespace std;

// Function to generate all subsequences
void Subsequences(int i, vector<int>& ds, int arr[], int n) {

    // BASE CASE:
    // When all array elements have been processed
    if(i == n) {

        // Print the current subsequence
        for(int x : ds) {
            cout << x << " ";
        }

        cout << endl;
        return;
    }

    // PICK CONDITION:
    // Include the current array element in the subsequence
    ds.push_back(arr[i]);

    // Move to the next index and explore all possibilities
    Subsequences(i + 1, ds, arr, n);

    // BACKTRACKING:
    // Remove the last picked element to restore the previous state
    ds.pop_back();

    // NOT PICK CONDITION:
    // Exclude the current element and move to the next index
    Subsequences(i + 1, ds, arr, n);
}

int main() {

    int arr[] = {3, 2, 1};
    int n = 3;

    // Initially, an empty vector to store the subsequence
    vector<int> ds;

    // Start recursion from index 0
    Subsequences(0, ds, arr, n);

    return 0;
}