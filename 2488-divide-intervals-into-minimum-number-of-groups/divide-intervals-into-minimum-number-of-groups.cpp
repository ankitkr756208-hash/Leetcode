class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n=intervals.size();
        vector<int>st,end;

        for(auto &it : intervals){
            st.push_back(it[0]);
            end.push_back(it[1]);
        }
        sort(st.begin(),st.end());
        sort(end.begin(),end.end());
        int i=0,j=0;
        int group=0,ans=0;
        while(i<n){
            if(st[i]<=end[j]){
                group++;
                i++;
            }
            else {
                group--;
                j++;
            }
            ans=max(ans,group);
        }
        return ans;
    }
};