class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> arr(26, 0);
        for (auto& i : s) arr[i-'a']++;

        priority_queue<int, vector<int>, greater<int>> pq;
        for(auto& i : arr){
            if (i) pq.push(i);
        }

        int ans = 0;
        while(pq.size() > k){
            ans += pq.top();
            pq.pop();
        }

        return ans;
        
    }
};