// Description
// Accepted
// Accepted


// Editorial
// Editorial
// Solutions
// Submissions
// Submissions
// Code
// Testcase
// Testcase
// Test Result
// 416. Partition Equal Subset Sum
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Given an integer array nums, return true if you can partition the array into two subsets such that the sum of the elements in both subsets is equal or false otherwise.

 

// Example 1:

// Input: nums = [1,5,11,5]
// Output: true
// Explanation: The array can be partitioned as [1, 5, 5] and [11].
// Example 2:

// Input: nums = [1,2,3,5]
// Output: false
// Explanation: The array cannot be partitioned into equal sum subsets.
class Solution {
public:
    bool solve (vector<int>& nums, int capacity, int index, vector<vector<int>>& dp){
            if (capacity == 0)
            return true;

        if (index == nums.size())
            return false;

        if (dp[index][capacity] != -1)
            return dp[index][capacity];

        bool include = false;

        if (nums[index] <= capacity)
            include = solve(nums, capacity - nums[index],
                            index + 1, dp);

        bool exclude = solve(nums, capacity, index + 1, dp);

        return dp[index][capacity] = (include || exclude);
    }
    bool canPartition(vector<int>& nums) {
        // we need 2 subsets with the exaxt same sum. Since
        // we need to include all the elements it means if the sum of all the elements is target
        // then I need to find a subset which equals target/2. 
        // It also means that if target is odd then it is not possible and i return false immed. 
        int target = 0 ; 
        for (int i = 0 ; i<nums.size(); i++){
            target+=nums[i]; 
        }
        if (target%2 != 0)
            return false; 
        // if target is even, it essentially becomes a knapsack problem where in I need to see if a certain subset
        // can reach the value of target/2. 
        vector<vector<int>> dp (nums.size()+1, vector<int> ((target/2) +1 , -1)); 
        // above dp -> -1 is not calculated. 0 -> false i cant reach target from these indexes and 1 is true. 
        return solve (nums,target/2, 0,dp); 
    }
};