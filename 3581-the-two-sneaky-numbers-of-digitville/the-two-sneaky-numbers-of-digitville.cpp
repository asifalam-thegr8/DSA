#include <vector>
using namespace std;

class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int> freq(nums.size() - 2, 0);
        vector<int> ans;
        for (int x : nums) {
            if (++freq[x] == 2) {
                ans.push_back(x);
            }
        }
        return ans;
    }
};