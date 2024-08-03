class Solution:
    def isPalindrome(self, s: str) -> bool:
        newstr = ""

        # Filter only alphanumeric characters and convert them to lowercase
        for char in s:
            if char.isalnum():
                newstr += char.lower()

        # Reverse the filtered string
        result = newstr[::-1]

        # Check if the original filtered string is equal to its reverse
        return result == newstr
