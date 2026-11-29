class Solution(object):
    def findMirrorException(self, nums):
        nums = set(nums)
        for i in nums:
            s = 0
            temp = i
            while temp:
                s = 10*s+temp%10
                temp /= 10
            
            if s not in nums:
                return i
        
        return -1


        