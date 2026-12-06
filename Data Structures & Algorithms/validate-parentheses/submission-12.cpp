class Solution {
public:
    bool isValid(string s) {
        stack<char> count;

        for (int i = 0; i < s.size(); i++) {
            if (count.empty()) {
                count.push(s[i]);
            }
            else if (count.top() == '(' and s[i] == ')') {
                count.pop();
            }
            else if (count.top() == '{' and s[i] == '}') {
                count.pop();
            }
            else if (count.top() == '[' and s[i] == ']') {
                count.pop();
            }
            else {
                count.push(s[i]);
            }
        }

        if (count.empty()) {
            return true;
        }
        return false;
    }
};
