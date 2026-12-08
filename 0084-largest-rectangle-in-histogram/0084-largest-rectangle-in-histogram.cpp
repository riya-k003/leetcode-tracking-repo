class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        int last = 0;
        int maxi = 0;
        stack<int>st;
        for(int i=0 ; i<n ; i++){
            while(!st.empty() && heights[i] < heights[st.top()]){
                int top = st.top();
                st.pop();
                int width = st.empty()?i:i-st.top()-1;
                int area = heights[top]*width;
                maxi = max(area , maxi);
            }
            st.push(i);
        }
        while(!st.empty()){
                int top = st.top();
                st.pop();
                int width = st.empty() ? n : n-st.top()-1;
                int area = heights[top]*width;
                maxi = max(area , maxi);
            }
        return maxi;
    }
};