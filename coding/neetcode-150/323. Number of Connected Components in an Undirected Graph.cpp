#include <vector>
using namespace std;

class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        // 1. build an adj list
        // 2. create a visited vector
        // 3. iterate all the nodes
        // 4. if the node is unvisited, do dfs, mark all connected nodes visited
        // 5. return the count

        vector<vector<int>> adj(n);
        vector<bool> visited(n, false);

        int count=0;

        for(const auto& e: edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        for(int i=0; i<n; ++i){
            if(!visited[i]){
                ++count;
                dfs(adj, visited, i);
            }
        }

        return count;
    }

    void dfs(const vector<vector<int>>& adj, vector<bool>& visited, int i){
        visited[i]=true;
        for(const int j: adj[i]){
            if(!visited[j]){
                dfs(adj, visited, j);
            }
        }
    }
};

// Time Complexity: O(V+E) where V is the number of vertices and E is the number of edges
// Space Complexity: O(V+E) for the adjacency list