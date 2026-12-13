






0

avatar
Avatar
Piyush Singh
Access all features with our Premium subscription!
myLists
My Lists
favorites
Favorites
notebook
Notebook
progress
Progress
points
Points
Try New Features
Orders
My Playgrounds
Settings
Appearance
Sign Out
Premium
Description
Accepted
Accepted


Editorial
Editorial
Solutions
Submissions
Submissions
Code
Testcase
Testcase
Test Result
435. Non-overlapping Intervals
Solved
Medium
Topics
premium lock icon
Companies
Given an array of intervals intervals where intervals[i] = [starti, endi], return the minimum number of intervals you need to remove to make the rest of the intervals non-overlapping.

Note that intervals which only touch at a point are non-overlapping. For example, [1, 2] and [2, 3] are non-overlapping.

 

Example 1:

Input: intervals = [[1,2],[2,3],[3,4],[1,3]]
Output: 1
Explanation: [1,3] can be removed and the rest of the intervals are non-overlapping.
Example 2:

Input: intervals = [[1,2],[1,2],[1,2]]
Output: 2
Explanation: You need to remove two [1,2] to make the rest of the intervals non-overlapping.
Example 3:

Input: intervals = [[1,2],[2,3]]
Output: 0
Explanation: You don't need to remove any of the intervals since they're already non-overlapping.
 

Constraints:

1 <= intervals.length <= 105
intervals[i].length == 2
-5 * 104 <= starti < endi <= 5 * 104
class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort (intervals.begin(), intervals.end());
        // intuition is to keep on increasing the end time till we get a valid interval which isnt overlapping. 
        vector<int> current = intervals[0]; //current is equal to the first element 
        int ans = 0; 
        for (int i = 1; i<intervals.size() ; i++){
            if (current[1] > intervals[i][0]){ // if the end of the current is bigger than the start then there is an overlap. Which means we will be deleting an interval so ans++. 
                ans++; 
                current[1] = min (intervals[i][1], current[1]); // we choose minimum value as for example if there are 3 intervals all overlapping, if we keep extedning the first range we need to remove 2 intervals but if we just remove the middle one then there is no overlapping and hence min ans is 1 . 
                // SO we pick the min range and consider the bigger one eleiminated.  
            }
            else {
                current = intervals[i]; 
            }
               
        }
        return ans;
    }
};