#include <vector>
using namespace std;

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        // 1. f(k)=min(f(k-1)+cost(k-1), f(k-2)+cost(k-2)), f(0)=f(1)=0, start from n, recursively, without paying the kth cost
        // 2. f(0)=f(1)=0, same formula, but start from 2 to n
        // to save the memory, we can use only two vars to memorize the previous two nums

        int prev2=0, prev1=0;
        
        for(int i=2; i<=cost.size(); ++i){
            int cur=std::min(prev2+cost[i-2], prev1+cost[i-1]);
            prev2=prev1;
            prev1=cur;
        }

        return prev1;
    }
};

// Time Complexity: O(N)
// Space Complexity: O(1)