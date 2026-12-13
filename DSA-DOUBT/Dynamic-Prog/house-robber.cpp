class Solution {
public:
    // void solve (vector<int>& nums, int index, int& maxSum, int currSum){
    //     if (index >= nums.size())
    //         return ; 
    //     //exclude
    //     solve (nums,index+1,maxSum,currSum); 
    //     //include
    //     currSum+=nums[index]; 
    //     if (currSum >= maxSum)
    //         maxSum = currSum; 
    //     solve (nums,index+2,maxSum,currSum);
    //     return;  
    // }
    // The above canT BE memoised easily. Above we are asking what is the maximum sum we haveencountered yet. Below we are asking at this index what is the max sum i can get. This is easy to memoise as i can sotre the max value i get from each index in an array. 
    int solve (vector<int>& nums, int index, vector<int>& dp){
        if (index>= nums.size())
            return 0; 
        if (dp[index] != -1)
            return dp[index]; //max we can get from this index. 
        int include = nums[index] + solve(nums, index+2, dp);
        int exclude = solve(nums, index+1, dp);
        return dp[index] = max(include,exclude); 
    }
    int rob(vector<int>& nums) {
        //sum of non adj element qsn basically. 
        //recursive function which takes in the array and the index, 
        //It can choose to rob the index or to not rob the index. 
        //If robbed next call goes to index + 2, if not robbed next call goes to index + 1
        int index = 0; 
        vector<int> dp (nums.size(),-1);  
        solve (nums,index,dp); 
        return dp[0]; 
    }
};