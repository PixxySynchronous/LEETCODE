// 560. Subarray Sum Equals K
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Hint
// Given an array of integers nums and an integer k, return the total number of subarrays whose sum equals to k.

// A subarray is a contiguous non-empty sequence of elements within an array.

 

// Example 1:

// Input: nums = [1,1,1], k = 2
// Output: 2
// Example 2:

// Input: nums = [1,2,3], k = 3
// Output: 2
 

// Constraints:

// 1 <= nums.length <= 2 * 104
// -1000 <= nums[i] <= 1000
// -107 <= k <= 107

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // sliding window approach doesnt work here as negative numbes are allowed and hence explanding or decreasing a window doesnt necessarily mean we re increasing or decreasing the sum and hence the approach is unreliable. Instead we use prefix approach. 
        unordered_map<int,int> mp;
        mp[0] = 1; //prefix of 0 exists for all arrays, eg {2,3} k = 5, at index 2 we need a target of 0, which exists behind 2. Basically since here in the prefix im including the element itself, this needs to be added sep. 
        int prefixSum = 0 ; 
        int ans = 0 ; 
        for (int i = 0 ; i<nums.size() ; i++){
            prefixSum += nums[i]; //for this prefix sum , if another prefix sum which is = this - k exists, it means that there is a valid subarray present. 
            int target = prefixSum - k ; 
            if (mp.find(target)!=mp.end()){
                ans += mp[target]; //this prefix sum may be present many times, as we have negative numbers in the array as well and hence, every time this is present we need to consider this as a separate ans as it is a sep subarr
            }
            mp[prefixSum]++; //add the current one to the map. 
        }
        return ans; 
    }
};