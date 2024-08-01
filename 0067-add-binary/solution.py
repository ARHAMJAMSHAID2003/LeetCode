class Solution:
    def addBinary(self, a: str, b: str) -> str:
        # Initialize variables
        result = ""
        carry = 0
        
        # Ensure a is the longer or equal length string
        if len(a) < len(b):
            a, b = b, a
        
        # Pad b with leading zeros to match the length of a
        b = b.zfill(len(a))
        
        # Perform binary addition from the end (least significant bit)
        for i in range(len(a) - 1, -1, -1):
            bit_a = int(a[i])
            bit_b = int(b[i])
            
            # Calculate sum of bits and carry
            total = bit_a + bit_b + carry
            result = str(total % 2) + result
            carry = total // 2
        
        # If there's a carry left after the last addition, add it to the result
        if carry:
            result = str(carry) + result
        
        return result

