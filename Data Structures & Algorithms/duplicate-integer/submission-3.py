class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        
        for num, i in enumerate(nums):
            if i in nums[num + 1:]:
                return True
        return False