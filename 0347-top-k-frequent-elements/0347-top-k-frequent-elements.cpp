class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int , int>mp;
        for(int i =0 ; i<n ; i++){
            mp[nums[i]]++;
        }
        priority_queue<pair<int , int>>q;
        for(auto& el: mp){
            q.push({el.second , el.first});
        }
        vector<int>ans;
        
        while(ans.size()<k){
            pair<int , int>mostfreq = q.top();
            q.pop();
            ans.push_back(mostfreq.second);
        }
        return ans;
    }
};