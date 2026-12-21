// 1992. Find All Groups of Farmland
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Hint
// You are given a 0-indexed m x n binary matrix land where a 0 represents a hectare of forested land and a 1 represents a hectare of farmland.

// To keep the land organized, there are designated rectangular areas of hectares that consist entirely of farmland. These rectangular areas are called groups. No two groups are adjacent, meaning farmland in one group is not four-directionally adjacent to another farmland in a different group.

// land can be represented by a coordinate system where the top left corner of land is (0, 0) and the bottom right corner of land is (m-1, n-1). Find the coordinates of the top left and bottom right corner of each group of farmland. A group of farmland with a top left corner at (r1, c1) and a bottom right corner at (r2, c2) is represented by the 4-length array [r1, c1, r2, c2].

// Return a 2D array containing the 4-length arrays described above for each group of farmland in land. If there are no groups of farmland, return an empty array. You may return the answer in any order.

 

// Example 1:


// Input: land = [[1,0,0],[0,1,1],[0,1,1]]
// Output: [[0,0,0,0],[1,1,2,2]]
// Explanation:
// The first group has a top left corner at land[0][0] and a bottom right corner at land[0][0].
// The second group has a top left corner at land[1][1] and a bottom right corner at land[2][2].
// Example 2:


// Input: land = [[1,1],[1,1]]
// Output: [[0,0,1,1]]
// Explanation:
// The first group has a top left corner at land[0][0] and a bottom right corner at land[1][1].
// Example 3:


// Input: land = [[0]]
// Output: []
// Explanation:
// There are no groups of farmland.
 

// Constraints:

// m == land.length
// n == land[i].length
// 1 <= m, n <= 300
// land consists of only 0's and 1's.
// Groups of farmland are rectangular in shape.
 
// Seen this question in a real interview before?
// 1/6
// Yes
// No
// Accepted
// 197,088/252.5K
// Acceptance Rate
// 78.0%
// Topics
// Senior
// Array
// Depth-First Search
// Breadth-First Search
// Matrix
// Biweekly Contest 60
// icon
// Companies
// Hint 1
// Since every group of farmland is rectangular, the top left corner of each group will have the smallest x-coordinate and y-coordinate of any farmland in the group.
// Hint 2
// Similarly, the bottom right corner of each group will have the largest x-coordinate and y-coordinate of any farmland in the group.
// Hint 3
// Use DFS to traverse through different groups of farmlands and keep track of the smallest and largest x-coordinate and y-coordinates you have seen in each group.
class Solution {
public:
    void dfs (vector<vector<int>>& land,vector<vector<int>>& visited, int& maxx, int& minx, int& maxy, int& miny, int x, int y){
        if (x<0 || y<0 || x>land.size()-1 || y>land[0].size()-1 || land[x][y] == 0 || visited[x][y] == 1)
            return; 
        maxx = max (maxx,x);
        minx = min (minx,x); 
        maxy = max (maxy,y);
        miny = min (miny,y);
        visited[x][y] = 1; 
        dfs (land,visited,maxx,minx,maxy,miny,x+1,y);
        dfs (land,visited,maxx,minx,maxy,miny,x-1,y);
        dfs (land,visited,maxx,minx,maxy,miny,x,y+1);
        dfs (land,visited,maxx,minx,maxy,miny,x,y-1);
        return; 
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans; 
        vector<vector<int>> visited(land.size(),vector<int>(land[0].size(),-1)); 
        for (int i = 0; i<land.size() ; i++){
            for (int j = 0 ; j<land[0].size() ; j++){
                if (land[i][j] == 1 && visited[i][j] != 1){
                    int maxx = i; 
                    int minx = i; 
                    int maxy = j;
                    int miny = j ;
                    dfs(land,visited,maxx,minx,maxy,miny,i,j); //dfs is just if i have 
                    // discovered a part of the island, then i search its up down left right, till i
                    // cant go anywhere else, and while doing this, i also mark everything as visited, so the next time the above if condition launches that is because 
                    // it is part of a new island. DFS traversing -> since we traverse atmost each cell once tc is o(m*n) here as well .
                    vector<int> coord; 
                    coord.push_back(minx); 
                    coord.push_back(miny);
                    coord.push_back(maxx);
                    coord.push_back(maxy);
                    ans.push_back(coord); 
                    
                }
            }

        }
        return ans; 
    }
};