// Problem statement
// Ninja has given a fence, and he gave a task to paint this fence. The fence has 'N' posts, and Ninja has 'K' colors. Ninja wants to paint the fence so that not more than two adjacent posts have the same color.

// Ninja wonders how many ways are there to do the above task, so he asked for your help.

// Your task is to find the number of ways Ninja can paint the fence. Print the answer modulo 10^9 + 7.

// Example:
// Input: 'N' = 3, 'K' = 2
// Output: 6

// Say we have the colors with the numbers 1 and 0. We can paint the fence with 3 posts with the following different combinations.

// 110
// 001
// 101
// 100
// 010
// 011
#include <bits/stdc++.h> 
const int mod = 1000000007;
int solve(int n, int k, vector<int>& dp) {
    if (n == 1)
        return k;

    if (n == 2)
        return (1LL * k * k) % mod;

    if (dp[n] != -1)
        return dp[n];

    long long same = (1LL * solve(n-2, k, dp) * (k-1)) % mod;

    long long diff = (1LL * solve(n-1, k, dp) * (k-1)) % mod;

    return dp[n] = (same + diff) % mod;
}
int numberOfWays(int n, int k) {
    //n number of posts
    //k number of colors. 
    //atmost 2 adj posts should share a color. 3 adj posts cant share a color.  
    //So if i have 1 post i can paint it any color so if n==1 retrun k 
    // If i have 2 posts, again I can paint these 2 any color so return k*k
    // If i have n = 3 then 2 cases emerge. 
    // I can either make the 2nd adn the third post the same color or I can make them diffrent 
    // If i want to make the same color:  Then the first post must not be of that color. 
    //eg if k = 3 and first post is color red then last 2 can be blue blue or green green but not red red. 
    // so if i want to make the last 2 posts the same color i get teh relation of solve (n-2) * (k-1) because i cant pick the color
    // which my third last post has. 
    // I want o make the last 2 posts of different color i cant pick the color which my second last post has cuz thatll make the 
    // the last 2 posts same so it becomes solve (n-1)*(k-1)
    // solve (n,k) = solve (n-2)*(k-1) + solve (n-1)(K-1)
    vector<int> dp (n+1,-1); 
    return solve (n,k,dp);

}
