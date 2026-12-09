#include <string>
#include <unordered_map>

class Solution {
private:

public:
    int numDecodings(string s) {
        std::unordered_map<int, int> dp = {{s.length(), 1}};

        return dfs(0, s, dp);
    }

    int dfs(int i, string s, std::unordered_map<int, int> &dp) {
        if (dp.contains(i)) {
            return dp[i];
        }
        
        if (s[i] - '0' == 0) {
            return 0;
        } 

        int ways = dfs(i + 1, s, dp);
        if ((i < s.length() - 1) &&
            std::stoi(s.substr(i, 2)) < 27) {
                ways += dfs(i + 2, s, dp);
            }
        
        dp[i] = ways;
        return ways;
         
    }
};
