class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>vis(101,false);

        for(int i=0;i<bulbs.size();i++){
            int x=bulbs[i];
            vis[x] = !vis[x];
        }
        vector<int>ans;
        for(int i=1;i<=100;i++){
            if(vis[i]==true){
                ans.push_back(i);
            }
        }
        return ans;
    }
};