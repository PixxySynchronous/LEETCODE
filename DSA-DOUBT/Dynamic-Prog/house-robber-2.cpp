class Solution {
private: 
    int solve(vector<int>&nums,int st,int end){
        int n = nums.size();
        int prev = 0;
        int prev2 = 0;

        for(int i =st;i<=end;i++){

            int pick = nums[i];
            if(i>1) pick += prev2;
            int notPick = prev;

            int curr = max(pick,notPick);

            prev2 = prev;
            prev= curr;
        }
        return prev;
    }
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        
        if(n==1) return nums[0];

        int cas1 = solve(nums,0,n-2);
        int cas2 = solve(nums,1,n-1) ;

        return max(cas1,cas2);
    }
};