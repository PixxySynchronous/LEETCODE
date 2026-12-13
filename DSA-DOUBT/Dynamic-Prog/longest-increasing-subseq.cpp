// 300. Longest Increasing Subsequence
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Given an integer array nums, return the length of the longest strictly increasing subsequence.

 

// Example 1:

// Input: nums = [10,9,2,5,3,7,101,18]
// Output: 4
// Explanation: The longest increasing subsequence is [2,3,7,101], therefore the length is 4.
// Example 2:

// Input: nums = [0,1,0,3,2,3]
// Output: 4
// Example 3:

// Input: nums = [7,7,7,7,7,7,7]
// Output: 1


// 673. Number of Longest Increasing Subsequence
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Given an integer array nums, return the number of longest increasing subsequences.

// Notice that the sequence has to be strictly increasing.

 

// Example 1:

// Input: nums = [1,3,5,4,7]
// Output: 2
// Explanation: The two longest increasing subsequences are [1, 3, 4, 7] and [1, 3, 5, 7].
// Example 2:

// Input: nums = [2,2,2,2,2]
// Output: 5
// Explanation: The length of the longest increasing subsequence is 1, and there are 5 increasing subsequences of length 1, so output 5.
class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        // power set is ineffecient. 
        // DP 1-D can work here. 
        // starting fromt he last index we know tht the lcs of last elem or allt he elements would atleast be 1. 
        vector<int> dp (nums.size(),1); 
        vector<int> count (nums.size(),1); 
        // every elements dp index would store the longes tsubseq which can be made from that element. 
        // dp of last element would be 1 as no elements infront of it exist. 
        
        for (int i = nums.size()-2;i>=0; i--){
            // for every element we traverse all the elements infront of it and access there dp index. 
            // if elements infront of the current element is bigger than the current element then we can make a subseq of size 1+ the maximum subseq which can be made from the index of the bigger element. 
            for (int j = i+1 ; j<nums.size();j++){
                if (nums[i] < nums[j]) {

                if (dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    count[i] = count[j];
                }

                else if (dp[j] + 1 == dp[i]) {
                    count[i] += count[j];
                }
            }   
                    
            }
           
        }
        // i do not understand the working of the count dp. 
        // count dp is used to store the number of subsequences which can be made from that index.
        int maxLen = *max_element(dp.begin(), dp.end());
        int ans = 0;

       for (int i = 0; i < count.size(); i++) {
                if (dp[i] == maxLen)
                ans += count[i];
            }
        return ans; 
    }
};