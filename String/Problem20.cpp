
#include <iostream>
#include <string>



using namespace std;

int main()
{

    string str1;
    cout << "Enter 1st String: ";
    getline(cin, str1);


    /* Problem: Remove Vowels.
    Explain: Given a string s. Your task is to remove the vowels from the string.
    Example: Input: s = "geeksforgeeks" Output: "gksfrgks"
    */

    /**Algorithm: 
     * 1. Create a new string to store the result.
     * 2. Iterate through the original string and check if the character is a vowel or not.
     * 3. If the character is not a vowel, append it to the result string.
     * 4. Return the result string.
    */
    
    string result;
    for (int i = 0; i < str1.length(); i++)
    {
        if (str1[i] == 'a' || str1[i] == 'e' || str1[i] == 'i' || str1[i] == 'o' || str1[i] == 'u')
        {
            // Do nothing, skip the vowel
            continue;
        }
        else
        {
            result += str1[i]; // Append the non-vowel character to the result string
        }
    }
    cout << "The string after removing vowels is: " << result << endl;
    return 0;
}
