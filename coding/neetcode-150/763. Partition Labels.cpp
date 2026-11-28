#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> partitionLabels(string s) {
        // maintain a map for storing the rightmost index for each letter
        // iterate s, update the right bound
        // 1. if the right bound is equal to the current index, then store the current length
        // 2. if the right bound is larger than the current index, then keep iterating

        // ababcc
        // a:2, b:3, c:5

        // l:   0       4   6
        // r:   0 2 3 3 4 5 6
        // cur: 0 1 2 3 4 5

        vector<int> ans;
        int map[26]={}; // rightmost index

        for(int i=0; i<s.length(); ++i){
            map[s[i]-'a']=i;
        }

        int l=0, r=0;
        for(int i=0; i<s.length(); ++i){
            r=std::max(r, map[s[i]-'a']);
            if(i==r){
                ans.push_back(r-l+1);
                l=r+1;
            }
        }

        return ans;
    }
};

// Time Complexity: O(N)
// Space Complexity: O(1)