class Solution:
    my_dict = {
        'I': 1,
        'V': 5,
        'X': 10,
        'L': 50,
        'C': 100,
        'D': 500,
        'M': 1000,
    }
      
    def romanToInt(self, s: str) -> int:
        ans = 0
        
        for i in range(len(s)):
            if i < len(s) - 1 and self.my_dict[s[i]] < self.my_dict[s[i + 1]]:
                ans -= self.my_dict[s[i]]
            else:
                ans += self.my_dict[s[i]]
        
        return ans
