// # LeetCode 50: Pow(x, n)

// Problem Link: https://leetcode.com/problems/powx-n/

// Problem Statement:

// Implement " pow(x, n) ", which calculates x raised to the power n (xⁿ).

#include <cmath>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {

        // Base Case
        if (n == 0) {
            return 1.0;
        }

        // Calculate power using the built-in pow() function
        return pow(x, n);
    }
};

// ### Approach
// - If the exponent is 0, return 1.0.
// - Otherwise, use the built-in " pow() " function to calculate the power.

// Note: This is my initial implementation using the built-in function. It does not implement recursion yet