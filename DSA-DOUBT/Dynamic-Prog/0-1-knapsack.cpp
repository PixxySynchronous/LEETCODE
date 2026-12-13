//  0 1 Knapsack
// Easy
// 40/40
// Average time to solve is 15m
// Contributed by
// 429 upvotes
// Asked in companies
// Problem statement
// A thief is robbing a store and can carry a maximal weight of W into his knapsack. There are N items and the ith item weighs wi and is of value vi. Considering the constraints of the maximum weight that a knapsack can carry, you have to find and return the maximum value that a thief can generate by stealing items.

// Detailed explanation ( Input/output format, Notes, Images )
// Constraints:
// 1 <= T <= 10
// 1 <= N <= 10^2
// 1<= wi <= 50
// 1 <= vi <= 10^2
// 1 <= W <= 10^3

#include <bits/stdc++.h> 
int solve (vector<int>& weight, vector<int>& value, int n, int maxWeight, int index, vector<vector<int>>& dp){
	if (index == n)
		return 0; 
	if (dp[index][maxWeight] != -1)
		return dp[index][maxWeight]; 
	// we can only include if the curretn weight is less than the capacity. 
	int include = 0 ; 
	if (weight[index] <= maxWeight)
		include = value[index] + solve (weight,value,n,maxWeight-weight[index], index+1,dp); 
	int exclude = 0 + solve (weight,value,n,maxWeight, index+1, dp); 
	int ans = max (include,exclude); 
	return dp[index][maxWeight] = ans; 

}

int knapsack(vector<int> weight, vector<int> value, int n, int maxWeight) 
{
	// weight and value vectors are given, I need to put max value but keeping sure that
	// weight is less than the maxWeight. 
	// Recursion approach is simple we either include a bag or exclude a bag. 
	// Here 2 things change, the index and the current maxWeight (weight remaining) so for memoisation we need a 2d vector. 
	// This dp vector (index,weight) gives max value that can be obtained at curr index and curr weight. 
	vector<vector<int>> dp (n,vector<int>(maxWeight+1,-1)); 
	return solve (weight,value,n,maxWeight,0,dp); 
}