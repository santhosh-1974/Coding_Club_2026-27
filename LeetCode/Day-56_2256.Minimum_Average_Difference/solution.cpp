class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long> prefix;
        prefix.push_back(nums[0]);
        for (int i = 1; i < nums.size(); i++) {
            prefix.push_back(prefix.back() + nums[i]);
        }

        long long total = prefix.back();
        long long bestDifference = LLONG_MAX;
        int answer = -1;

        for (int i = 0; i < prefix.size(); i++) {
            long long leftSum = prefix[i];
            long long rightSum = total - prefix[i];
            int leftLength = i + 1;
            int rightLength = prefix.size() - 1 - i;
            long long leftAverage = leftSum / leftLength;
            long long rightAverage = rightLength ? rightSum / rightLength : 0;
            long long difference = abs(leftAverage - rightAverage);

            if (difference < bestDifference) {
                bestDifference = difference;
                answer = i;
            }
        }
        return answer;
    }
};
