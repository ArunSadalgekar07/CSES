/*
You are given a DNA sequence: a string consisting of characters A, C, G, and T. Your task is to find the longest repetition in the sequence. This is a maximum-length substring containing only one type of character.
Input
The only input line contains a string of n characters.
Output
Print one integer: the length of the longest repetition.
Constraints

1 \le n \le 10^6

Example
Input:
ATTCGGGA

Output:
3
*/

#include <iostream>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    int maxLen = 1;
    int len = 1;
    int st = 0;
    int e = st+1;
    
    while(e<s.size())
    {
        if(s[st]==s[e]){
            len++;
            e++;
        }
        else{
            st=e;
            len = 1;
            e = st+1;
        }
        maxLen = max(maxLen,len);
    }


    cout << maxLen <<endl;

    return 0;
}