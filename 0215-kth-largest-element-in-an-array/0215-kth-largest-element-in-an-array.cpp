class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();

        priority_queue<int>pq;
        for(auto& el: nums){
            pq.push(el);
        }

        int i =0;
        while(i<k-1){
            pq.pop();
            i++;
        }
        return pq.top();
    }
};