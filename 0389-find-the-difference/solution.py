class Solution:
    def findTheDifference(self, s: str, t: str) -> str:

        updateds = sorted(s) + [""]  # Add an empty string as a placeholder
        updatedt = sorted(t)

        for i in range(len(s)):
            if updateds[i] != updatedt[i]:
                return updatedt[i]

        # If no difference is found, the last character in updatedt is the extra one
        return updatedt[-1]

