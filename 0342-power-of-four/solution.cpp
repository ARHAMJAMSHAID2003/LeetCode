class Solution {
public:
    bool isPowerOfFour(int n) {
        if (n <= 0) return false;

        int i = 1;

        while (i < n) {
            if (i > INT_MAX / 4) return false; // prevent overflow
            i *= 4;
        }

        return i == n;
    }
};

