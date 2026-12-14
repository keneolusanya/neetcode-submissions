class Solution {
public:
    int hammingWeight(uint32_t n) {
        uint32_t ones = n & ~0;
        int count = 0;

        for (int i = 0; i < 32; i++){
            if (ones & 1) {
                count += 1;
            }
            ones >>= 1;
        }

        return count;
    }
};
