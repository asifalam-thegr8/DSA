#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> arrayChange(std::vector<int>& nums, std::vector<std::vector<int>>& operations) {
        std::unordered_map<int, int> indexMap;
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            indexMap[nums[i]] = i;
        }

        for (const auto& op : operations) {
            int oldVal = op[0];
            int newVal = op[1];

            int idx = indexMap[oldVal];
            nums[idx] = newVal;

            indexMap.erase(oldVal);
            indexMap[newVal] = idx;
        }

        return nums;
    }
};