class Solution {
public:

vector<pair<int, int>>ordi = {{0,1} , {1,0} , {0,-1} , {-1, 0}};
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int , int>>q;
        int count =0;
        for(int i =0 ; i<n ; i++){
            for(int j =0 ; j<m ; j++){
                if(grid[i][j] == '1'){
                    q.push({i , j});
                    count++;
                    while(!q.empty()){
                        auto[i , j] = q.front();
                        q.pop();
                        for(auto idx : ordi){
                            int new_i = i+idx.first;
                            int new_j = j+idx.second;
                            if(new_i < n && new_i >=0 && new_j <m && new_j>=0 && grid[new_i][new_j] == '1'){
                                q.push({new_i , new_j});
                                grid[new_i][new_j] = '0';
                            }
                        }
                    }
                }
            }
        }
        return count;
    }
};