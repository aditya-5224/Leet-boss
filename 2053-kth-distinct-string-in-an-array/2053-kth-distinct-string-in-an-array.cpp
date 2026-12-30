class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>freq;
        for(auto &p:arr){
            freq[p]++;
        }
        vector<string>ans;
        for(auto &i:arr){
            if(freq[i]==1){
                ans.push_back(i);
            }
        }
        if(ans.size()>=k){
            return ans[k-1];
        }
        else{
            return "";
        }

        
    }
};