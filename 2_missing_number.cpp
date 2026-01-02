// <!-- You are given all numbers between 1,2,\ldots,n except one. Your task is to find the missing number.
// Input
// The first input line contains an integer n.
// The second line contains n-1 numbers. Each number is distinct and between 1 and n (inclusive).
// Output
// Print the missing number.
// Constraints

// 2 \le n \le 2 \cdot 10^5

// Example
// Input:
// 5
// 2 3 1 5

// Output:
// 4 


#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0; i<n-1; i++) cin >> arr[i];

    // check the sum for 1- n;
    int iniSum = 0;
    for(int i=1; i<=n; i++ ){
        iniSum+= i;
    }

    // check the sum for the current arr
    int currSum = 0;
    for(int i=0; i<n-1; i++){
        currSum += arr[i];
    }

    // return the difference
    cout << iniSum - currSum;
    return 0;
}