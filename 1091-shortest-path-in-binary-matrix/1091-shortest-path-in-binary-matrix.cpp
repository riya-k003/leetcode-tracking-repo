class Solution {
public:
vector<pair<int , int>>ordi{{0,1} , {1,0} , {0,-1} , {-1,0} , {1,1} , {-1,-1} , {-1 , 1} , {1,-1}};
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == 1 || grid[n-1][n-1] == 1)return -1;

        queue<pair<pair<int , int> , int>>q;
        q.push({{0,0} , 1});
       while(!q.empty()){
        pair<pair<int , int> , int>cord = q.front();
        q.pop();
        int i = cord.first.first;
        int j = cord.first.second;
        int count = cord.second;
        if(i==n-1 && j==n-1)return count;
       for(auto &el : ordi){
        int new_i = i+el.first;
        int new_j = j+el.second;

        if(new_i >= 0 && new_i < n && new_j >=0 && new_j < n &&  grid[new_i][new_j] == 0){
            q.push({{new_i , new_j} , count+1});
            grid[new_i][new_j] = 1;
        }
       }
       }
        return -1;
    }
};