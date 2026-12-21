class Solution:
    def longestGoodSubsequence(self, nums: list[int]) -> int:

        n = len(nums)
        if n%2 == 0:
            return n//2
        else:
            return n//2 +1 
        
        