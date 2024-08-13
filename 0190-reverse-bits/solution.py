class Solution:
    def reverseBits(self, n: int) -> int:
        # Convert the number to a 32-bit binary string, remove '0b' prefix, and fill with leading zeros
        binary_str = bin(n)[2:].zfill(32)
        # Reverse the binary string
        reversed_str = binary_str[::-1]
        # Convert the reversed binary string back to an integer
        return int(reversed_str, 2)
