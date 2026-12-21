class Solution:
    def rob(self, nums: List[int]) -> int:
        if len(nums) == 1:
            return nums[0]

        elif len(nums) == 2:
            return max(nums)

        def rob_helper(nums):
            dp = [-1] * (len(nums) + 1)

            dp[1] = nums[0]
            dp[2] = max(nums[0], nums[1])
        
            for i in range(3, len(nums) + 1):
                dp[i] = max(nums[i - 1] + dp[i -2], dp[i - 1])

            return dp[len(nums)]

        return max(rob_helper(nums[1:]), rob_helper(nums[0:len(nums) - 1]))

        