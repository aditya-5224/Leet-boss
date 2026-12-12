class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long  max1 = LLONG_MIN, max2 = LLONG_MIN;
        for (long long i : nums){
            if (abs(i) > max1){
                max2 = max1;
                max1 = abs(i);
            }
            else if (abs(i) > max2) max2 = abs(i);
        }

        return max1*max2*100000LL;
    }
};