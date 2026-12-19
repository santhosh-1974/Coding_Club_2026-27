class Solution {
public:
    int minOperations(vector<int>& nums) {
        unordered_map<int, int> frequency;
        for (int value : nums) {
            frequency[value]++;
        }

        int answer = 0;
        for (const auto& entry : frequency) {
            int count = entry.second;
            if (count == 1) {
                return -1;
            }
            if (count % 3 == 0) {
                answer += count / 3;
            } else if (count % 3 == 1) {
                answer += (count / 3 - 1) + 2;
            } else {
                answer += count / 3 + 1;
            }
        }
        return answer;
    }
};
