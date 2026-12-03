#include <string>
#include <vector>
using namespace std;

class Codec {
public:

    // Encodes a list of strings to a single string.
    string encode(vector<string>& strs) {
        string res="";
        for(const string& s: strs){
            res+=to_string(s.length());
            res+='#';
            res+=s;
        }
        return res;
    }

    // Decodes a single string to a list of strings.
    vector<string> decode(string s) {
        vector<string> res;
        int i=0;
        while(i<s.length()){
            int j=s.find('#',i);
            int len=stoi(s.substr(i, j-i));

            res.push_back(s.substr(j+1, len));
            i=j+1+len;
        }
        return res;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec codec;
// codec.decode(codec.encode(strs));

// N: total number of characters in the input strings.
// K: number of strings.
//
// Time Complexity: O(N+K) for both encoding and decoding.
// Space Complexity: O(N+K) including the output.
//
// Note: Empty strings are allowed, so K may be larger than N.