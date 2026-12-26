class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,bool>mp;
    
        for(int i=0;i<bulbs.size();i++){
            mp[bulbs[i]]=false;
        }
        
        
        vector<int>ans;
        for(int i=0;i<bulbs.size();i++){
            if(mp[bulbs[i]]==false) mp[bulbs[i]]=true;
            else mp[bulbs[i]]=false;
        }
        for(int i=0;i<mp.size();i++){
            if(mp[i]==true){
                ans.push_back(i);
            }
        }
        return ans;
    }
};