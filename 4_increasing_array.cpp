/*
You are given an array of n integers. You want to modify the array so that it is increasing, i.e., every element is at least as large as the previous element.
On each move, you may increase the value of any element by one. What is the minimum number of moves required?
Input
The first input line contains an integer n: the size of the array.
Then, the second line contains n integers x_1,x_2,\ldots,x_n: the contents of the array.
Output
Print the minimum number of moves.
Constraints

1 \le n \le 2 \cdot 10^5
1 \le x_i \le 10^9

Example
Input:
5
3 2 5 1 7

Output:
5
*/

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    long long minMoves = 0;

    for(int i=0; i<n-1; i++){
        int currElement = arr[i];
        int nextElement = arr[i + 1];

        if (nextElement < currElement){
            int sub = currElement - nextElement;
            minMoves += sub;
            arr[i+1] = arr[i]; // next element to current element 
        }
    }

    cout << minMoves <<endl;

    return 0;
}