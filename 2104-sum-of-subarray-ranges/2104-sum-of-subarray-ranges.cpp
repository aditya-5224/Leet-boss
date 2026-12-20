class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        // long long min = LLONG_MIN, max = LLONG_MAX;
        long long ans = 0;
        for (int i = 0; i < nums.size(); i++){
            long long minn = nums[i], maxx = nums[i];
            for (int j = i; j < nums.size(); j++){
                minn = min(minn, (long long)nums[j]);
                maxx = max(maxx, (long long)nums[j]);
                
                ans += maxx-minn;
            }
        }

        return ans;
        
    }
};