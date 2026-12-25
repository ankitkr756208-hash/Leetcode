class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        unordered_map<char,int>mp;
        for(char x : s){
            mp[x]++;
        }
        vector<int>freq;
        for(auto x : mp){
            freq.push_back(x.second);
        }
        if(freq.size()<=k) return 0;
        sort(freq.begin(),freq.end());
        int ans=0;
        int remove=freq.size()-k;
        for(int i=0;i<remove;i++){
            ans +=freq[i];
        }
        return ans;
        
    }
};