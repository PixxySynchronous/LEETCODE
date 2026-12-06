// 394. Decode String
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Given an encoded string, return its decoded string.

// The encoding rule is: k[encoded_string], where the encoded_string inside the square brackets is being repeated exactly k times. Note that k is guaranteed to be a positive integer.

// You may assume that the input string is always valid; there are no extra white spaces, square brackets are well-formed, etc. Furthermore, you may assume that the original data does not contain any digits and that digits are only for those repeat numbers, k. For example, there will not be input like 3a or 2[4].

// The test cases are generated so that the length of the output will never exceed 105.

 

// Example 1:

// Input: s = "3[a]2[bc]"
// Output: "aaabcbc"
// Example 2:

// Input: s = "3[a2[c]]"
// Output: "accaccacc"
// Example 3:

// Input: s = "2[abc]3[cd]ef"
// Output: "abcabccdcdcdef"
 

// Constraints:

// 1 <= s.length <= 30
// s consists of lowercase English letters, digits, and square brackets '[]'.
// s is guaranteed to be a valid input.
// All the integers in s are in the range [1, 300].
class Solution {
public:
    string decodeString(string s) {
        // put everything in a stack until i enctunter a close bracket. 
        // pop everything until i encounter an open bracket. 
        // before that open bracket will be digits so then find them. 
        // do the multiplication and put it back in the stack.
        stack<string> st; 
        for (char c: s){
            if (c ==']'){
                string ss = "";
                while (st.top() != "["){ //string to be multiplied
                    ss+=st.top(); 
                    st.pop(); 
                }
                st.pop(); //remove the open bracket
                //reverse(ss.begin(),ss.end()); //reversing happens at the end anyways
                string dig = "";
                while (!st.empty() && isdigit(st.top()[0])){ //isdigit wants a char and st.top gives a string so we give [0]
                    dig += st.top(); 
                    st.pop(); 
                }
                reverse (dig.begin(),dig.end()); 
                int mult = stoi(dig); 
                string result =""; 
                while (mult){
                    result+=ss;
                    mult--; 
                }
                st.push(result); 
            }
            else
                st.push(string(1, c)); //needs a string not a char
        }
        string ans =""; 
        while (!st.empty()){
            ans+=st.top(); 
            st.pop(); 
        }
        reverse (ans.begin(),ans.end()); 
        return ans; 
    }
};