#include <string>
#include <unordered_map>
#include <stack>

class Solution {
public:
    bool isValid(string s) {
        std::unordered_map<char, char> par;
        std::stack<char> t;

        par[')'] = '(';
        par['}'] = '{';
        par[']'] = '[';
        
            for (int i = 0; i < s.size(); i++) {
                if (par.contains(s[i])) {
                    if (t.empty()) {
                        return false;
                    } else {
                        char b = t.top();
                        t.pop();
                        if (par[s[i]] != b) {
                            return false;
                        }    
                    }    
                } else {
                    t.push(s[i]);
                }
            
            }
            return t.empty();
    }
};
