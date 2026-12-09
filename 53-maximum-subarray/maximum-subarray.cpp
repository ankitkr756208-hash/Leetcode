class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currs=0,maxi=INT_MIN;
        for(int i: nums){
            currs +=i;
            maxi =max(maxi,currs);

            if(currs <0){
                currs=0;
            }
        }
        return maxi;
    }
};