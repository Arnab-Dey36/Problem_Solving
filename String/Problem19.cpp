
#include <iostream>
#include <string>
#include <algorithm>
#include <map>


using namespace std;

int main()
{

    string str1;
    string str2;
    cout << "Enter 1st String: ";
    cin >> str1;

    cout << "Enter the 2nd String: ";
    cin >> str2;

    /* Problem: Check Anagram or Not.
    Explain: Given two non-empty strings s1 and s2, consisting only of lowercase English letters, determine 
    whether they are anagrams of each other or not.Two strings are considered anagrams if they contain the 
    same characters with exactly the same frequencies, regardless of their order.
    */

    /**Algorithm: 
     * 1. Sort both the strings in ascending order.
     * 2. Compare the sorted strings. If they are equal, then the original strings are anagrams; otherwise, they are not.
     * 3. Time Complexity: O(n log n), where n is the length of the strings. And Space Complexity: O(1).
    */
    
    // Sort both the strings
    sort(str1.begin(), str1.end());
    sort(str2.begin(), str2.end());

    if (str1 == str2)
    {
        cout << "The strings are anagrams of each other." << endl;
    }
    else
    {
        cout << "The strings are not anagrams of each other." << endl;
    }



    // use map to check anagram
    /** Algorithm: 
     * 1. Create two maps to store the frequency of each character in both strings.
     * 2. Compare the two maps. If they are equal, then the original strings are anagrams; otherwise, they are not.
     * 3. Time Complexity: O(n), where n is the length of the strings. And Space Complexity: O(1).
    */

    map<char, int> freq1;
    map<char, int> freq2;

    for (char c : str1)
    {
        freq1[c]++;
    }
    for (char c : str2)
    {
        freq2[c]++;
    }

    if (freq1 == freq2)
    {
        cout << "The strings are anagrams of each other." << endl;
    }
    else
    {
        cout << "The strings are not anagrams of each other." << endl;
    }


    return 0;
}
