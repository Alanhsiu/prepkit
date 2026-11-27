#include <string>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()){
            return false;
        }
        
        int freq[26]={0};

        for(int i=0; i<s.size(); ++i){
            ++freq[s[i]-'a'];
            --freq[t[i]-'a'];
        }

        for(int f: freq){
            if(f!=0){
                return false;
            }
        }

        return true;
    }
};

// Time Complexity: O(N)
// Space Complexity: O(1)