# 349-intersection-of-two-arrays.py;leetcode;sorting;self

class Solution:
    def intersection(self, nums1: list[int], nums2: list[int]) -> list[int]:
        ans = []

        nums1.sort()
        nums2.sort()

        i, j = 0, 0

        while i < len(nums1) and j < len(nums2):
            if nums1[i] == nums2[j]:
                if not ans or ans[-1] != nums1[i]:
                    ans.append(nums1[i])
                i += 1
                j += 1

            elif nums1[i] > nums2[j]:
                j += 1

            else:
                i += 1

        return ans
