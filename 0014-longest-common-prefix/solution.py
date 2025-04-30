class Solution(object):
    def longestCommonPrefix(self, strs):
        """
        :type strs: List[str]
        :rtype: str
        """
        maxl = 0
        newword = ""                          # \U0001f527 define newword
        startingword = strs[0]               # \U0001f527 use full first word, not first char
        startingwordlength = len(startingword)

        for i in range(0, startingwordlength):
            currletter = strs[0][i]
            for j in range(1, len(strs)):
                if i >= len(strs[j]) or currletter != strs[j][i]:   # \U0001f527 avoid index error
                    return newword
            newword = newword + currletter
            if len(newword) > maxl:
                maxl = len(newword)
        return newword

