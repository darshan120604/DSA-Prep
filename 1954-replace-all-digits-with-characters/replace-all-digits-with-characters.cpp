class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        int n = s.size();
        for (int i = 0; i < n; i += 2) {
            ans.push_back(s[i]);
            if (i + 1 < n) {
                int shift = s[i + 1] - '0';
                char c = s[i] + shift;
                ans.push_back(c);
            }
        }
        return ans;
    }
};
