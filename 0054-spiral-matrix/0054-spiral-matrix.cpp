class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        int total = n*m;
        int count =0;
        int startrow =0;
        int startcol =0;
        int endrow =n-1;
        int endcol = m-1;
        vector<int>ans;

        while(count  < total){
            
            for(int col = startcol ; count<total && col <= endcol ; col++){
                ans.push_back(matrix[startrow][col]);
                count++;
            }
              startrow++;
        
    for(int row = startrow ; count<total && row <= endrow ; row++){
        ans.push_back(matrix[row][endcol]);
        count++;
    }
    endcol--;

    for(int col = endcol ; count<total && col>=startcol ; col--){
        ans.push_back(matrix[endrow][col]);
        count++;
    }
    endrow--;

    for(int row = endrow ; count<total && row>=startrow ; row--){
        ans.push_back(matrix[row][startcol]);
        count++;
    }
    startcol++;

        }
        return ans;
        
    }
};