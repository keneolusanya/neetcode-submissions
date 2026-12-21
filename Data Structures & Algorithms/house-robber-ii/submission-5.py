class Solution:
    def rob(self, nums: List[int]) -> int:
        if len(nums) == 1:
                return nums[0]
        def rob_helper(nums):

            rob1, rob2 = 0, 0

            for n in nums:
                newRob = max(n + rob2, rob1)
                rob2 = rob1
                rob1 = newRob

            return rob1

        return max(rob_helper(nums[1:]), rob_helper(nums[0:len(nums) - 1]))

        