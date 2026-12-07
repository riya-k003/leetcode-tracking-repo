class Solution {
public:
    vector<pair<int,int>>ord = {{0,1} , {1,0} , {0,-1} , {-1 , 0}};
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        queue<tuple<int , int, int>>q;
        for(int i=0 ; i<n ; i++){
            for(int j =0 ; j<m ; j++){
                if(grid[i][j] == 2){
                    q.push({i , j , 0});
                }
            }
        }
        int ans =0;
        while(!q.empty()){
            auto[i , j , minute] = q.front();
                q.pop();
                ans = minute;
                for(auto &cord : ord){
                    int new_i = i+cord.first;
                    int new_j = j+cord.second;

                    if(new_i <n && new_i>=0 && new_j<m && new_j>=0 && grid[new_i][new_j] == 1){
                        q.push({new_i , new_j , minute+1});
                        grid[new_i][new_j] = 2;
                    }
                }
        }

        for(int i =0 ; i<n ; i++){
            for(int j =0 ; j<m ; j++){
                if(grid[i][j] == 1)return -1;
            }
        }
        return ans;
    }
};