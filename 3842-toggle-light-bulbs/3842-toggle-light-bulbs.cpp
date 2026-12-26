class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        for(int i:bulbs) mp[i]++;
        vector<int>ans;
        for(auto &p:mp){
            if(p.second%2!=0) ans.push_back(p.first);
        }
        return ans;
        
    }
};