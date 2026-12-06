// 239. Sliding Window Maximum
// Solved
// Hard
// Topics
// premium lock icon
// Companies
// Hint
// You are given an array of integers nums, there is a sliding window of size k which is moving from the very left of the array to the very right. You can only see the k numbers in the window. Each time the sliding window moves right by one position.

// Return the max sliding window.

 

// Example 1:

// Input: nums = [1,3,-1,-3,5,3,6,7], k = 3
// Output: [3,3,5,5,6,7]
// Explanation: 
// Window position                Max
// ---------------               -----
// [1  3  -1] -3  5  3  6  7       3
//  1 [3  -1  -3] 5  3  6  7       3
//  1  3 [-1  -3  5] 3  6  7       5
//  1  3  -1 [-3  5  3] 6  7       5
//  1  3  -1  -3 [5  3  6] 7       6
//  1  3  -1  -3  5 [3  6  7]      7
// Example 2:

// Input: nums = [1], k = 1
// Output: [1]
 

// Constraints:

// 1 <= nums.length <= 105
// -104 <= nums[i] <= 104
// 1 <= k <= nums.length
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        //for every window we need to maintain the maximum. 
        //brute force is to calculate the maximum for every window separetly. 
        //Or what we can do is maintain the maximum of the curr window and compare all the enetering elements with it until the prev max goes out the window or the new element in the window is bigger. 
        //This can either be done by priority queue or dequeue. 
        //Dequeue: front has the biggest element in the window. 
        //Wheneveer a new element enters, we remove all the elements smaller than it in the dequeue first and then insert the new element. 
        // we also check if the back of the dequeue (the curr max) is in the window or not. If it isnt then we pop it out from the back. We store the index to check if the value is int he window or not. 
        deque<int> dq;
        vector<int> ans; 
        for (int i = 0 ; i<nums.size(); i++){
            //remove the element if its not in the current window. 
            if (!dq.empty() && dq.front() <= i-k){
                dq.pop_front(); 
            }
            //remove smaller elements when comapred to the newest element entering as they cant be max no more. 
            while (!dq.empty() && nums[dq.back()] < nums[i]){
                dq.pop_back(); 
            }
            
            dq.push_back(i); //insert the new element

            //the current max in the window will be at the back of the dequeue so put that shit in the ans. But first we need to make sure that the first window has been filled so we write an if condition
            if (i>=k-1)
            ans.push_back (nums[dq.front()]);
        }
        return ans; 
    }
};