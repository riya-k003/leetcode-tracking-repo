class Solution {
public:
    string minWindow(string s, string t) {
    unordered_map<char , int>window_map , t_map;
    for(auto& ch: t){
        t_map[ch]++;
    }
    int n = s.size();
    int lt =0;
    int mini = s.size()+1;
    int start_idx = 0;
    int matched =0;
    for(int rt =0 ; rt<n ; rt++){
        char ch = s[rt];
        window_map[ch]++;
        if(t_map.count(ch) && window_map[ch] == t_map[ch]){
            matched++;
        }
        while(matched == t_map.size()){
           if(rt-lt+1 < mini){
            mini = rt-lt+1;
            start_idx = lt;
           }
            char left_ch = s[lt];
            window_map[left_ch]--;

            if(t_map.count(left_ch) && window_map[left_ch] < t_map[left_ch]){
                matched--;
            }
            lt++;
        }
    }
    return (mini > s.size()) ? "" : s.substr(start_idx , mini);
        
    }
};