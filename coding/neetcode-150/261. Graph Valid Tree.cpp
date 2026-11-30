#include <vector>
using namespace std;

class Solution {
   public:
    bool validTree(int n, vector<vector<int>>& edges) {
        // build a adj map and a vector to record visited nodes
        // start from a node, do dfs
        // for each node, do dfs for its neighbor
        // if not in visited, continue the dfs
        // if in visited and not the parent node, return false

        vector<vector<int>> adj(n);
        for (const auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<bool> visited(n, false);

        if (!dfs(adj, visited, -1, 0)) {
            return false;
        }

        for (const bool v : visited) {
            if (!v) {
                return false;
            }
        }

        return true;
    }

    bool dfs(const vector<vector<int>>& adj, vector<bool>& visited, int parent, int node) {
        visited[node] = true;

        for (int n : adj[node]) {
            if (n == parent) {
                continue;
            }
            if (visited[n]) {
                return false;
            }
            if (!dfs(adj, visited, node, n)) {
                return false;
            }
        }
        return true;
    }
};

// Time Complexity: O(N+E), where N is the number of nodes and E is the number of edges
// Space Complexity: O(N+E), for the adj map and the visited vector