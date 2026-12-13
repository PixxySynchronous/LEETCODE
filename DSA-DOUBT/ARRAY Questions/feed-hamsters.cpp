// 2086. Minimum Number of Food Buckets to Feed the Hamsters
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Hint
// You are given a 0-indexed string hamsters where hamsters[i] is either:

// 'H' indicating that there is a hamster at index i, or
// '.' indicating that index i is empty.
// You will add some number of food buckets at the empty indices in order to feed the hamsters. A hamster can be fed if there is at least one food bucket to its left or to its right. More formally, a hamster at index i can be fed if you place a food bucket at index i - 1 and/or at index i + 1.

// Return the minimum number of food buckets you should place at empty indices to feed all the hamsters or -1 if it is impossible to feed all of them.
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0 ; 
        for (int i = 0 ; i<hamsters.size() ; i++){
            if (hamsters[i] == 'H'){
                //hammy satisfied. 
                if ((i>0 && hamsters[i-1] == 'F')||(i<hamsters.size()-1 && hamsters[i+1]=='F'))
                    continue;
                // putting food ahead will always be preferred to putting food behind as putting it ahead may satisy other hammies. 
                else if (i<hamsters.size()-1 && hamsters[i+1] != 'H'){
                    hamsters[i+1] = 'F'; 
                    ans++; 
                    continue; 
                }
                // if cant put forward try backward
                else if (i>0 && hamsters[i-1] != 'H'){
                    hamsters[i-1] = 'F'; 
                    ans++; 
                    continue; 
                }
                // if cant put anywhere then cooked
                else
                    return -1; 

            }
        }
        return ans; 
    }
};