#include <vector>
#include <deque>
using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        // use monotonic deque
        // the idea is to maintain a deque in decrease order
        // the deque size is at most k
        // in each iteration:
        // 1. remove the expired number from the front (if exist)
        // 2. start from the back, remove all values smaller than the current value
        // 3. insert the current value
        // 4. read the max from the front
        // note: in dq, store index instead value

        deque<int> dq;
        vector<int> ans;

        int n=nums.size();
        ans.reserve(n+k-1);
        
        for(int i=0; i<n; ++i){
            // 1.
            if(!dq.empty() && i-dq.front()>=k){
                dq.pop_front();
            }
            // 2.
            while(!dq.empty() && nums[dq.back()]<nums[i]){
                dq.pop_back();
            }
            // 3.
            dq.push_back(i);
            // 4.
            if(i>=k-1){
                ans.push_back(nums[dq.front()]);
            }
        }

        return ans;
    }
};

// Time Complexity: O(N), the pop_back() and pop_front() are amortized O(1) since each index is pushed and popped at most once
// Space Complexity: O(K)