class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> count;

        for (int i = 0; i < tokens.size(); i++) {
            string s = tokens[i];
            if (s != "+" && s != "-" && s != "*" && s != "/") {
                int v = stoi(s);
                count.push(v);
            }
            else if (s == "+") {
                int first = count.top();
                count.pop();
                int second = count.top();
                count.pop();
                count.push(first + second);
            }
            else if (s == "-") {
                int first = count.top();
                count.pop();
                int second = count.top();
                count.pop();
                count.push(second - first);
            }
            else if (s == "*") {
                int first = count.top();
                count.pop();
                int second = count.top();
                count.pop();
                count.push(first * second);
            }
            else if (s == "/") {
                int first = count.top();
                count.pop();
                int second = count.top();
                count.pop();
                count.push(second/first);
            }
        }
        return count.top();
    }
};
