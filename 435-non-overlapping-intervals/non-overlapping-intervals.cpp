class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& inter) {
        int n=inter.size();
        sort(inter.begin(),inter.end(),[&](vector<int>a,vector<int>b){
            return a[1]<b[1];
        });
        int count=0;
        int end=inter[0][1];
        for(int i=1;i<n;i++){
            if(end >inter[i][0]){
                count++;
            }
            else {
                end=inter[i][1];
            }
        }
        return count;
    }
};