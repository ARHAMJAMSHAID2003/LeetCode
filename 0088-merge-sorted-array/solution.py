class Solution:
    def merge(self, nums1: List[int], m: int, nums2: List[int], n: int) -> None:
        """
        Do not return anything, modify nums1 in-place instead.
        """
        # Fill nums1 with elements from nums2
        start = len(nums1) - len(nums2)
        j = 0
        for i in range(start, len(nums1)):
            nums1[i] = nums2[j]
            j += 1

        # Bubble sort to sort nums1
        for _ in range(len(nums1)):
            for i in range(1, len(nums1)):
                if nums1[i] < nums1[i - 1]:
                    # Swap using a temporary variable
                    temp = nums1[i]
                    nums1[i] = nums1[i - 1]
                    nums1[i - 1] = temp

