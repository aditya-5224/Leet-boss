class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int maxx = 0;

        for (int i : s) {
            if (s.find(i-1) == s.end()) {
                int temp = i, cnt = 1;

                while (s.find(temp+1) != s.end()) {
                    temp++;
                    cnt++;
                }
                maxx = max(cnt, maxx);
            }
        }
        return maxx;
    }
};