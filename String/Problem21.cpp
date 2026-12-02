
#include <iostream>
#include <string>
#include <algorithm>


using namespace std;

int main()
{

    string str1;
    // string str2;
    cout << "Enter  String: ";
    getline(cin,str1);

    // cout << "Enter the 2nd String: ";
    // cin >> str2;

    /* Problem: Remove All Except Alphabets.
    Explain:Given a string s, remove all characters except lowercase and uppercase alphabets (a-z and A-Z) and
     return the resulting string. If no alphabetic characters remain after removal, return an empty string.
        Example: Input: s1 = "$Gee*k;s..fo, r'Ge^eks?"
            Output: "GeeksforGeeks"
    */

    /**Algorithm: 
        * initialize an empty string result to store the filtered characters.
        * Iterate through each character of the input string s.
        * If the character is an alphabet (either lowercase or uppercase), append it to the result string.
        * After processing all characters, return the result string.
        * Time Complexity: O(n), where n is the length of the input string s. 
        * Space Complexity: O(n), where n is the length of the input string s, as we are creating a new string to store the filtered characters.
    */
    string result = "";

    // Iterate through each character of the input string s
    for(int i=0;i<str1.size();i++){
        if((str1[i]>='a' && str1[i]<='z') || (str1[i]>='A' && str1[i]<='Z')){ // Check if the character is an alphabet

            result += str1[i];
        }
    }
    cout << "Resulting String: " << result << endl;
   
    return 0;
}
