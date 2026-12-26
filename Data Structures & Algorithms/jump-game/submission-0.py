class Solution:
    def canJump(self, nums: List[int]) -> bool:
        # sub problem, if you can reach last index from index i
        dp = [False] * len(nums)

        # base case
        dp[len(nums) - 1] = True;

        # recursion
        for i in range(len(nums) - 2, -1, -1):
            jumps = nums[i]
            for j in range(1, jumps + 1):
                index = i + j
                if index < len(dp) and dp[index]:
                    dp[i] = True
                    break

        # solution
        return dp[0]
        

        