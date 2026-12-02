#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    const int dirs[4][2]={{0,1}, {0,-1}, {1,0}, {-1,0}};

    void wallsAndGates(vector<vector<int>>& rooms) { 
        int m=rooms.size();
        int n=rooms[0].size();
        
        queue<pair<int,int>> q;

        for(int i=0; i<m; ++i){
            for(int j=0; j<n; ++j){
                if(rooms[i][j]==0){
                    q.push({i,j});
                }
            }
        }

        while(!q.empty()){
            auto [row, col]=q.front();
            q.pop();

            int dist=rooms[row][col]+1;
            for(int i=0; i<4; ++i){
                int x=row+dirs[i][0];
                int y=col+dirs[i][1];

                // check boundary and whether the room is unvisited
                if(x>=0 && x<m && y>=0 && y<n && rooms[x][y]==INT_MAX){
                    rooms[x][y]=dist;
                    q.push({x,y});
                }
            }
        }
    }
};

// Time: O(M*N)
// Space: O(M*N), the queue can contain at most M*N elements in the worst case.