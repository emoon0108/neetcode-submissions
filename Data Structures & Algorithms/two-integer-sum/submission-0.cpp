class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        std::unordered_map<int, int> notebook;

        for (int i = 0; i < nums.size();i++) {
            int current_number = nums[i];
            int partner = target - current_number;

            if (notebook.find(partner) != notebook.end()) {
                return {notebook[partner], i};
            }
            notebook[current_number] = i;
        }

    return {};
    }
};