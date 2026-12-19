class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> indexByValue;
        for (int i = 0; i < nums.size(); i++) {
            indexByValue[nums[i]] = i;
        }

        for (const auto& operation : operations) {
            int index = indexByValue[operation[0]];
            nums[index] = operation[1];
            indexByValue[operation[1]] = index;
        }
        return nums;
    }
};
