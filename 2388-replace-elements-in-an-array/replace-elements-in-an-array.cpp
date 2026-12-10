class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int, int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]] = i;
        }
        for(int j=0;j<op.size();j++){
            int idx = mp[op[j][0]];
            nums[idx] = op[j][1];
            mp[op[j][1]] = idx;
        }
        return nums;
    }
};