#include <cstddef>
#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        // Store each value as soon as it is seen. Looking for the complement
        // before inserting the current value keeps one element from matching
        // itself while still supporting duplicate values such as [3, 3].
        std::unordered_map<int, std::size_t> index_by_value;

        for (std::size_t index = 0; index < nums.size(); ++index) {
            const int complement = target - nums[index];
            const auto match = index_by_value.find(complement);

            if (match != index_by_value.end()) {
                return {
                    static_cast<int>(match->second),
                    static_cast<int>(index),
                };
            }

            index_by_value[nums[index]] = index;
        }

        return {};
    }
};
