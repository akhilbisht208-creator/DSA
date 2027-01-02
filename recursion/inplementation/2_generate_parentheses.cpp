// # LeetCode 22: Generate Parentheses
// **Problem Link:** https://leetcode.com/problems/generate-parentheses/
// ## Approach 1: Recursion + Backtracking + Validation
// ### Idea
// Generate all possible combinations of `n` pairs of parentheses using recursion. Then check each combination to determine whether it is valid.
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    vector<string> result;

    // Check whether a combination is valid
    bool isValid(string str) {
        int count = 0;

        for (char &ch : str) {
            if (ch == '(')
                count++;
            else
                count--;

            if (count < 0)
                return false;
        }

        return count == 0;
    }

    // Generate all possible combinations
    void solve(string &curr, int n) {
        if (curr.length() == 2 * n) {
            if (isValid(curr))
                result.push_back(curr);

            return;
        }

        // Add opening bracket
        curr.push_back('(');
        solve(curr, n);
        curr.pop_back();

        // Add closing bracket
        curr.push_back(')');
        solve(curr, n);
        curr.pop_back();
    }

    vector<string> generateParenthesis(int n) {
        string curr = "";
        solve(curr, n);
        return result;
    }
};

int main() {
    Solution obj;
    int n;

    cout << "Enter n: ";
    cin >> n;

    vector<string> ans = obj.generateParenthesis(n);

    for (auto it : ans) {
        cout << it << endl;
    }

    return 0;
}


// ### Complexity Analysis

// - **Time Complexity:** \(O(2^{2n} \times n)\) — generates all possible combinations and validates each one.
// - **Auxiliary Space:** \(O(n)\) recursion depth, excluding stored results.

// ### Key Concepts Used
// 1. Recursion
// 2. Backtracking
// 3. String manipulation
// 4. Validation using a counter



// ==================================================
// APPROACH 2: Recursion + Backtracking (Open/Close)
// ==================================================
//
// Idea:
// Build only valid parentheses combinations by
// controlling the number of opening and closing brackets.
//
// Time Complexity: O(4^n / sqrt(n)) 
// Auxiliary Space: O(n), excluding stored results.


// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// class Solution {
// public:
//     vector<string> result;
//     void solve(string &curr,int n,int open,int close){
//         if(curr.length()==2*n){
//             result.push_back(curr);
//             return;
//         }
//         if(open<n){
//             curr.push_back('(');
//             solve(curr,n,open+1,close);
//             curr.pop_back();
//         } 
//         if(close<open){
//             curr.push_back(')');
//             solve(curr,n,open,close+1);
//             curr.pop_back();
//         }

//     }
//     vector<string> generateParenthesis(int n) {
//         string curr="";
//         int open=0,close=0;
//         solve(curr,n,open,close);
//         return result;

        
//     }
// };

// int main() {
//     Solution obj;
//     int n;

//     cout << "Enter n: ";
//     cin >> n;

//     vector<string> ans = obj.generateParenthesis(n);

//     cout << "Valid parentheses combinations:\n";

//     for (auto it : ans) {
//         cout << it << endl;
//     }

//     return 0;
// }
