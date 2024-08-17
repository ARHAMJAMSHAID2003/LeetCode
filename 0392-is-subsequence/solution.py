class Solution:
    def isSubsequence(self, s: str, t: str) -> bool:
        i, j = 0, 0
        
        # Traverse through t using pointer j
        while i < len(s) and j < len(t):
            # If characters match, move pointer i in s
            if s[i] == t[j]:
                i += 1
            # Always move pointer j in t
            j += 1
        
        # If i has reached the end of s, then s is a subsequence of t
        return i == len(s)

