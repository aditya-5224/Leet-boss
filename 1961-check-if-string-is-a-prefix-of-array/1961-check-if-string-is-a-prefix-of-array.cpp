class Solution {
public:
    bool isPrefixString(string s, vector<string>& w) {
        string temp = "";
        for (auto& i : w){
            temp += i;
            if (s == temp) return true;

            // if (temp.size() > s.size()) return false;
        }

        return false;
        
    }
};