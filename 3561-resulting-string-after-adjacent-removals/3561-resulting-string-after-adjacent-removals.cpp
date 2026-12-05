class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        for (char c : s) {
            if (!ans.empty() && (abs(c - ans.back()) == 1 || abs(c - ans.back()) == 25)) {
                ans.pop_back();
            } else {
                ans.push_back(c);
            }
        }
        return ans;
    }
};