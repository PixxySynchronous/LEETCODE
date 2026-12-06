
// Editorial
// Editorial
// Solutions
// Solutions
// Submissions
// Code
// Testcase
// Testcase
// Test Result
// 1048. Longest String Chain
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Hint
// You are given an array of words where each word consists of lowercase English letters.

// wordA is a predecessor of wordB if and only if we can insert exactly one letter anywhere in wordA without changing the order of the other characters to make it equal to wordB.

// For example, "abc" is a predecessor of "abac", while "cba" is not a predecessor of "bcad".
// A word chain is a sequence of words [word1, word2, ..., wordk] with k >= 1, where word1 is a predecessor of word2, word2 is a predecessor of word3, and so on. A single word is trivially a word chain with k == 1.

// Return the length of the longest possible word chain with words chosen from the given list of words.

 

// Example 1:

// Input: words = ["a","b","ba","bca","bda","bdca"]
// Output: 4
// Explanation: One of the longest word chains is ["a","ba","bda","bdca"].
// Example 2:

// Input: words = ["xbc","pcxbcf","xb","cxbc","pcxbc"]
// Output: 5
// Explanation: All the words can be put in a word chain ["xb", "xbc", "cxbc", "pcxbc", "pcxbcf"].
// Example 3:

// Input: words = ["abcd","dbqca"]
// Output: 1
// Explanation: The trivial word chain ["abcd"] is one of the longest word chains.
// ["abcd","dbqca"] is not a valid word chain because the ordering of the letters is changed.
 
class Solution {
public:
    int longestStrChain(vector<string>& words) {
    // I go at each word, I strip away one character of it, one by one, and see how long of a chain its pred can make, and add one to it. By default any word can atleast make a chain of one. 
        sort (words.begin(), words.end(), [](string a, string b){
            return a.size()<b.size(); 
        });  // sort the string interms of length. 
        unordered_map<string,int> mp; 
        int ans = 0; 
        for (int i = 0 ; i<words.size() ; i++){
            string word = words[i]; 
            mp[word] = 1; // one chain can be formed by default from any word. 
            for (int j = 0; j<word.size();j++){
                string pred = word;
                pred.erase(j, 1); //remove a character
                if (mp.find(pred) != mp.end()){
                    // I already know the max chain from this word. 
                    mp[word] = max (mp[word], 1+mp[pred]); 
                }
                //if there is no mp[pred] then it means the pred which is formed has not been encountered before and hence doesnt exist in the array because we have already processed everything of size lesser than this current word. 
            }
            ans = max (ans,mp[word]); 
        }
        return ans; 
    }
};