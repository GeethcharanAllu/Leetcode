class Solution {
public:
     void generate(vector<int>& nums, vector<int>& current,
                  vector<vector<int>>& result, int index) {

        if (index == nums.size()) {
            result.push_back(current);
            return;
        }

        // Include the element
        current.push_back(nums[index]);
        generate(nums, current, result, index + 1);

        // Exclude the element
        current.pop_back();
        generate(nums, current, result, index + 1);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;

        generate(nums, current, result, 0);

        return result;
    }
};