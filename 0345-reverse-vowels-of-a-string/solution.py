class Solution:
    def reverseVowels(self, s: str) -> str:
        vowels = "aeiouAEIOU"  # All vowels (both lowercase and uppercase)
        s_list = list(s)  # Convert string to a list for easier manipulation
        i, j = 0, len(s) - 1  # Two pointers: one at the start and one at the end

        while i < j:
            if s_list[i] not in vowels:
                i += 1  # Move the start pointer if the character is not a vowel
            elif s_list[j] not in vowels:
                j -= 1  # Move the end pointer if the character is not a vowel
            else:
                s_list[i], s_list[j] = s_list[j], s_list[i]  # Swap the vowels
                i += 1
                j -= 1

        return ''.join(s_list)  # Convert the list back to a string and return it

