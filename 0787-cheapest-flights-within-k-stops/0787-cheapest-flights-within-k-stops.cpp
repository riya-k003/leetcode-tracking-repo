class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map<int , vector<pair<int ,int>>>mapp;
        int s = flights.size();
        for(int i =0 ; i<s ; i++){
            mapp[flights[i][0]].push_back({flights[i][1] , flights[i][2]});
        }
       queue<tuple<int , int , int>>q;
       q.push({src , 0 , 0});
        vector<int> dist(n, INT_MAX);
        dist[src] = 0;
        while(!q.empty()){
            auto [curLoc , cost , stops] = q.front();
            q.pop();
            if(stops > k) continue;

            for(auto &[next, price] : mapp[curLoc]) {

                int newCost = cost + price;

                if(newCost < dist[next]) {
                    dist[next] = newCost;
                    q.push({next, newCost, stops + 1});
                }
            }
        }

        return dist[dst] == INT_MAX ? -1 : dist[dst];
    }
};