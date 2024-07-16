class Solution {
public:
    bool isValid(string s) {
        
        stack<char> brackets;
         string  k;
        
        
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
                brackets.push(s[i]);
            } else if (s[i] == ')' || s[i] == ']' || s[i] == '}') {
                if (brackets.empty()) {
                    return false; // No matching opening bracket
                }

                char g;
                if (s[i] == ')') {
                    g = '(';
                } else if (s[i] == ']') {
                    g = '[';
                } else {
                    g = '{';
                }

                // Ensure the stack is not empty before calling top()
                while (!brackets.empty() && brackets.top() != g) {
                  k=k+brackets.top();

                    brackets.pop();
                }
                for(char e:k)
                {
                    brackets.push(e);
                }

                if (brackets.top() != g) {
                    return false; // Mismatched bracket or stack became empty
                } else {
                    
                    brackets.pop(); // Matching bracket found, pop it from the stack
                }
            }
        }

        if (!brackets.empty()) {
            return false; // Unmatched opening brackets left in the stack
        }
        else
        {

        return true;

    }
    }
};

