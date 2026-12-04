class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        for x, y in enumerate(nums):
            for w, z in enumerate(nums):
                if w == x:
                    pass 
                elif y + z == target:
                    output = []
                    output.append(x)
                    output.append(w)
                    return output
