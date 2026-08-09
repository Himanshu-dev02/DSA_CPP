class Solution {
    bool rec(int id1, int id2, string s, string p, vector<vector<int>>& dp) {
        if(id2 == p.size()) return id1 == s.size();
        if(dp[id1][id2] != -1) return dp[id1][id2];

        bool ok = (id1 < s.size() && (s[id1] == p[id2] || p[id2] == '.'));

        if(id2 + 1 < p.size() && p[id2 + 1] == '*') {
            return dp[id1][id2] = rec(id1, id2 + 2, s, p, dp) || (ok && rec(id1 + 1, id2, s, p, dp));
        }
        return dp[id1][id2] = (ok && rec(id1 + 1, id2 + 1, s, p, dp));
    }
public:
    bool isMatch(string s, string p) {
        vector<vector<int>> dp(s.size()+1, vector<int>(p.size() + 1, -1));
        return rec(0, 0, s, p, dp);
    }
};