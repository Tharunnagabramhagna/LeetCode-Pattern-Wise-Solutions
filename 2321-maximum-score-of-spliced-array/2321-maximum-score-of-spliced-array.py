class Solution:
    def maxAfterSwap(self, base, other):
        base_sum = 0
        curr_gain = 0
        max_gain = 0

        for i in range(len(base)):
            base_sum += base[i]

            diff = other[i] - base[i]

            curr_gain = max(diff, curr_gain + diff)
            max_gain = max(max_gain, curr_gain)
        
        return base_sum + max_gain

    def maximumsSplicedArray(self, nums1: list[int], nums2: list[int]) -> int:
        return max(self.maxAfterSwap(nums1, nums2) , self.maxAfterSwap(nums2, nums1))
        