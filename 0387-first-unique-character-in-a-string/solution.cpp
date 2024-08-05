#include <string>
#include <map>

class Solution {
public:
    int firstUniqChar(std::string s) {
        std::map<char, int> unique;

        // Count the frequency of each character in the string
        for (char c : s) {
            unique[c]++;
        }

        // Find the first character with a frequency of 1
        for (int i = 0; i < s.length(); i++) {
            if (unique.find(s[i]) != unique.end()&& unique[s[i]]==1) {
                return i;
                break;
            }
        }

        // If there is no unique character, return -1
        return -1;
    }
};

