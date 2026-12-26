class Solution {
public:
    int check(int n){
        int s = 0;
        while (n){
            s += n%10;
            n /= 10;
        }

        return s;
    }
    long long countPairs(vector<int>& nums, int d) {
        vector<int> sum(nums.size(), 0);
        for (int i = 0; i < nums.size(); i++){
            sum[i] = check(nums[i]);
        }
        unordered_map<int, int> mp;
        long long cnt = 0;
        for (int i = 0; i < sum.size(); i++){
            if (i-d >= 0) mp[sum[i-d]]++;

            cnt += mp[sum[i]];
        }

        return cnt;
    }
};