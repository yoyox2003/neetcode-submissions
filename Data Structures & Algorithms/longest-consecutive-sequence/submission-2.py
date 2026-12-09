class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        nums.sort()
        print(nums)
        n = len(nums)
        count = 1
        Max = 1
        if len(nums) == 0:
            Max = 0
        for i in range(1,len(nums)):
            if nums[i] == nums[i-1]+1 or nums[i] == nums[i-1]:
                if nums[i] == nums[i-1]+1:
                    count+=1
                    if count > Max:
                        Max = count
            else:
                count = 1
        
        return Max
