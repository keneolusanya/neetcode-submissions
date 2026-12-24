class Solution:
    def maxSubArray(self, nums: List[int]) -> int:
        res = float('-inf') # -2
        currSum = 0
        for n in nums:
            if currSum >= 0:
                currSum += n
            else:   
                currSum = n
            res = max(res, currSum)

        return res
