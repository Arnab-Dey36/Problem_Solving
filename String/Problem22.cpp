
#include <iostream>
#include <string>
#include <algorithm>


using namespace std;

int main()
{

    string str1;
    cout << "Enter  String: ";
    getline(cin,str1);


    /* Problem: Non Repeating Character.
    Explain:Given a string s consisting of lowercase English Letters. return the first non-repeating character in s. 
    If there is no non-repeating character, return '$'.
        Example: Input: s1 = "geeksforgeeks"
            Output: 'f'
    */

    /**Algorithm: 
        * Count the frequency of each character in the input string s.
        * Initialize an array of size 26 with all elements initialized to 0 (for lowercase English letters) to store the frequency of each character.
        * Iterate through the input string s again.
        * For each character, check its frequency. If it's 1, return that character.
        * If no non-repeating character is found, return '$'.
        * Time Complexity: O(n), where n is the length of the input string s. 
        * Space Complexity: O(1), as we are using a fixed-size array of size 26 to store the frequency of characters.
    */
   int freq[26] = {0}; // Array to store frequency of each character
   
  for(int i=0;i<str1.size();i++){
        freq[str1[i]-'a']++; // Count frequency of each character
    }
    for(int i=0;i<str1.size();i++){
        if(freq[str1[i]-'a']==1){ // Check for non-repeating character
            cout << "First Non Repeating Character: " << str1[i] << endl;
            return 0;
        }
    }
    cout << "No Non Repeating Character found. Returning '$'" << endl;
   
    return 0;
}
