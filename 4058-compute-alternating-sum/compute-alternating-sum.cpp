class Solution {
public:
    int alternatingSum(vector<int>& nums) {
        if(nums.size()==1) return nums[0];
        int firstsum=0,secsum=0;
        for(int i=0;i<nums.size();i=i+2){
            firstsum += nums[i];
            if(i+1 < nums.size()) secsum += nums[i+1];
        }
        return firstsum - secsum;
    }
};