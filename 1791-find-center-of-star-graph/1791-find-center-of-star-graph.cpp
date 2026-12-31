class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int ans=0;
        unordered_map<int,int>mp;
        mp[edges[0][0]]++;
        mp[edges[0][1]]++;
        mp[edges[1][0]]++;
        mp[edges[1][1]]++;
        for(auto it: mp){
            if(it.second ==2)return ans = it.first;
        }
        return ans;
    }
};