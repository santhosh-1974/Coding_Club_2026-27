class Solution {
public:
    int numFriendRequests(vector<int>& ages) {
        int answer = 0;
        unordered_map<int, int> frequency;
        sort(ages.begin(), ages.end());

        for (int i = 0; i < ages.size(); i++) {
            frequency[ages[i]]++;
            int firstEligible = upper_bound(
                ages.begin(), ages.end(), ages[i] * 0.5 + 7) - ages.begin();
            if (i > firstEligible) {
                answer += i - firstEligible;
            }
        }

        for (const auto& entry : frequency) {
            int age = entry.first;
            int count = entry.second;
            if (count > 1 && age > age * 0.5 + 7) {
                answer += count * (count - 1) / 2;
            }
        }
        return answer;
    }
};
