class Solution {
public:
    int firstocc(vector<int>& nums , int target){
        int n = nums.size();
        int ans = -1;
        int s =0;
        int e = n-1;
        while(s<=e){
            int mid = s+(e-s)/2;
            if(nums[mid] == target){
                ans = mid;
                e =mid-1;
            }
            else if(nums[mid] < target){
                s = mid+1;
            }
            else{
                e = mid-1;
            }
        }
        return ans;
    }

    int lastocc(vector<int>& nums , int target){
        int n = nums.size();
        int ans = -1;
        int s =0 , e = n-1;
        while(s<=e){
            int mid = s+(e-s)/2;
            if(nums[mid]== target){
                ans = mid;
                s = mid+1;
            }
            else if(nums[mid]<target){
                s =mid+1;
            }
            else{
                e = mid-1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = firstocc(nums , target);
        int end = lastocc(nums , target);
        return {first , end};
    }
};