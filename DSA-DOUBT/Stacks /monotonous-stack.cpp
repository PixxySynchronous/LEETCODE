// 907. Sum of Subarray Minimums
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Given an array of integers arr, find the sum of min(b), where b ranges over every (contiguous) subarray of arr. Since the answer may be large, return the answer modulo 109 + 7.

 

// Example 1:

// Input: arr = [3,1,2,4]
// Output: 17
// Explanation: 
// Subarrays are [3], [1], [2], [4], [3,1], [1,2], [2,4], [3,1,2], [1,2,4], [3,1,2,4]. 
// Minimums are 3, 1, 2, 4, 1, 1, 2, 1, 1, 1.
// Sum is 17.
// Example 2:

// Input: arr = [11,81,94,43,3]
// Output: 444

class Solution {
public:
    int mod = 1000000007;
    int sumSubarrayMins(vector<int>& arr) {
        long long ans = 0 ; 
        int n = arr.size(); 
        vector<int> left(n); // will store the index of the prev smaller elem
        vector<int> right(n);// will store the index of the next smaller elem
        stack<int> st;  
        for (int i = 0 ; i<n ; i++){
            while (!st.empty() && arr[st.top()]>= arr[i]){
                st.pop(); 
            }
            if (st.empty())
                left[i] = -1; //no smaller element to the left. 
            else
                left[i] = st.top(); 
            st.push(i); 
        }
        while (!st.empty())
            st.pop(); 
        for (int i = n-1; i>=0; i--){
            while (!st.empty() && arr[st.top()]> arr[i]){
                st.pop(); 
            }
            if (st.empty())
                right[i] = n; //no smaller element to the right. 
            else
                right[i] = st.top(); 
            st.push(i); 
        }
        // now i have 2 arrays each having the info of the next and prev smallest elem and its index. This means for every index i, itll be the smallest index of all subarrays starting from left[i] + 1 (as if the subarray started from left[i] then there would be a diff smaller elem) till i. This sum L = left[i] +1 + left[i]+2..+i = last-first+1 = i - left[i]. 

        // similarly, any subarray ending at index right[i] -1 would have the min elem as i, as right[i] holds the next smaller element. so again this count would be right[i]-i. 

        // Total times this number arr[i] would get added to the sum would be the arr[i]*(i-left[i])*(right[i]-i)
        for (int i = 0; i < n; i++) {

            long long L = i - left[i];
            long long R = right[i] - i;

            ans = (ans + (arr[i] * L * R) % mod) % mod;
        }
        return ans; 
    }
};