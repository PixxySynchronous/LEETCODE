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

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        // at every position i have the choice to pick any of the furhtter index
        // and extend my subseq. 
        // One thing to notice, for any given index, we can know how many extra elements
        // will be added from there, no matter what came before. 
        // eg) for the last element  we can only add the element itself so we cna only extend the 
        // subseq max by 1. 
        // For the second last element, we can extend it by 1 or by 1+value of dp[lastelem] if the last elem is bigger than the curr element
        // dp[n] = max (1,1+dp[j]) if nums[n] < nums[j], else its just 1. j will be all the elements infront of i, 
        vector<int> dp (nums.size(),-1); 
        dp[nums.size()-1] = 1; 
        int ans = 1; 
        for (int i = nums.size()-2; i>=0; i--){
            for (int j = i+1; j<nums.size(); j++){
                if (nums[i]<nums[j])
                    dp[i] = max (dp[i], 1+dp[j]);
                else 
                    dp[i] = max (1,dp[i]); 
            }
            ans = max(ans,dp[i]);  // ans may not start with index 0 
        }
        return ans; 

    }
};