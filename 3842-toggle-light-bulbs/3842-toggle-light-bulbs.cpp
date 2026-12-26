class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        sort(b.begin(), b.end());
        vector<int> ans;
        if (b.size() < 2) return b;

        int l = 0;
        while (l < b.size()){
            int r = l;
            while (r < b.size() && b[r] == b[l]) r++;

            if ((r-l)%2) ans.push_back(b[l]);
            l = r;
        }

        return ans;
    }
};