class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t k = 0;
        int exp = 31;
        for (int i = 0; i < 32; i ++) {
            if (n % 2 == 1) {
                k += pow(2, exp);
            }
            exp -= 1;
            n >>= 1;
        }
        return k;
    }
};
