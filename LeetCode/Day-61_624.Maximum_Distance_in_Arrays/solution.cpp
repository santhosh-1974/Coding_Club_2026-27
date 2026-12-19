class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        int minimum = arrays[0][0];
        int maximum = arrays[0].back();
        int answer = 0;

        for (int i = 1; i < arrays.size(); i++) {
            int currentMinimum = arrays[i].front();
            int currentMaximum = arrays[i].back();
            answer = max(answer, max(abs(maximum - currentMinimum),
                                     abs(minimum - currentMaximum)));
            minimum = min(minimum, currentMinimum);
            maximum = max(maximum, currentMaximum);
        }
        return answer;
    }
};
