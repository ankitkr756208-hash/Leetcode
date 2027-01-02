class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        vector<int>ans;
        for(char x : s){
            if(isdigit(x)){
                ans.push_back(x-'0');
            }
        }
        sort(ans.begin(),ans.end());
        ans.erase(unique(ans.begin(),ans.end()),ans.end());
        int t=ans.size();
        if(t<2) return -1;
        return ans[t-2];
        
    }
};