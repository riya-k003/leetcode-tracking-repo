class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        int cnt_boat =0;
        sort(people.begin() , people.end());
        int i =0 , j=n-1;
        while(i<=j){
            if(people[i]+people[j] <= limit){
                cnt_boat++;
                i++;
                j--;
            }
            else{
                cnt_boat++;
                j--;
            }
     
        }
        return cnt_boat;
    }
};