class Solution:
    def detectCapitalUse(self, word: str) -> bool:

        if len(word) == 1:
            return True

        if word.islower():
            return True

        elif word.isupper():
            return True

        elif word[0].isupper() and word[1:].islower():
            return True

        else:
            return False

