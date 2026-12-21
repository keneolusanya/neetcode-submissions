class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        set wDict(wordDict.begin(), wordDict.end());
        
        vector<bool> dp(s.length() + 1, false);

        dp[s.length()] = true;

        for (int i = s.length() - 1; i >= 0; i--) {
            string sub = s.substr(i, s.length() - i);
            for (int j = 1; j <= sub.length(); j++) {
                string cand = sub.substr(0, j);
                if (wDict.contains(cand)) {
                    if (dp[i + cand.length()]) {
                        dp[i] = true;
                        break;
                    }
                }
            }    
        }
        return dp[0];
    }
};
