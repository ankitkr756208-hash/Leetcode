class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int> mp;

        // Store value and its index
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Process operations
        for(auto &op : operations) {

            int oldVal = op[0];
            int newVal = op[1];

            int idx = mp[oldVal];

            nums[idx] = newVal;

            mp[newVal] = idx;
            mp.erase(oldVal);
        }

        return nums;
    }
};