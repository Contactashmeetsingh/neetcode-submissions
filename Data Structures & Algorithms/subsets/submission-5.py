class Solution:
    def subsets(self, nums: List[int]) -> List[List[int]]:
        res = [] 
        ressy = []
 
        def helper(path):
            if path == len(nums):    
                res.append(ressy.copy())     
                return
            ressy.append(nums[path])
            helper(path+1)       # explore
            ressy.pop() 
            helper(path+1)               
        helper(0)
        return res