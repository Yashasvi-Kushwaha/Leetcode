class Solution(object):
    def findDisappearedNumbers(self, nums):
        """
        :type nums: List[int]
        :rtype: List[int]
        """
        sets=set(nums)
        req=[]
        for i in range (1,len(nums)+1):
            if i not in sets:
                req.append(i)

        return req