class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin() , nums.end());
        int n = st.size();
        int maxi = 0;
        for(auto& el : st){
            if(st.find(el-1) == st.end()){
                int currnum = el;
                int count = 1;
                while(st.find(currnum+1) != st.end()){
                    count++;
                   currnum++;
                }
            maxi = max(maxi , count);
            }
        }
        return maxi;
    }
};