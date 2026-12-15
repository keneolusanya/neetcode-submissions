class Solution {
public:
    bool isPowerOfTwo(int n) {
        // subtract 1 and and it again with n
        if (n > 0) {
            return !((n - 1) & n);
        }

        return false;
    }
};