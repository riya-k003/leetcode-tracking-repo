class Solution {
public:
vector<pair<int , int>>ord{{0,1},{1,0},{-1,0},{0,-1}};
bool valid(int mid , vector<vector<int>>&nums){
    int n = nums.size();
    int m = nums[0].size();
    vector<vector<int>>visited(n, vector<int>(m, 0));
    queue<pair<int , int>>q;
    q.push({0,0});
   visited[0][0] = -1;
    while(!q.empty()){
        pair<int , int>cord = q.front();
        q.pop();
        int i = cord.first;
        int j = cord.second;
        if(i==n-1 && j==m-1){
            return true;
        }
        for(auto& idx : ord){
            int new_i = i+idx.first;
            int new_j = j+idx.second;
            if(new_i >=0 && new_i<n && new_j >=0 && new_j < m && visited[new_i][new_j] != -1 && abs(nums[i][j] - nums[new_i][new_j]) <= mid){
                q.push({new_i , new_j});
                visited[new_i][new_j] = -1;
            }
        }
    }   
    return false;
}
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        int s = 0;
        int e = INT_MAX;
        int result = INT_MAX;
        for(int i =0 ; i<n ; i++){
            for(int j =0 ; j<m ; j++){
                e = max(heights[i][j] , e);
            }
        }

        while(s<=e){
            int mid = s+(e-s)/2;
            if(valid(mid , heights)){
                result = mid;
                e = mid-1;
            }
            else{
                s = mid+1;
            }
        }
        return result;
    }
};