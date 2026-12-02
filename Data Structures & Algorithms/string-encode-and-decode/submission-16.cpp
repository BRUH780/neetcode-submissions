class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for (int i = 0; i < strs.size(); i++) {
            string length = to_string(strs[i].size());
            encoded += length;
            encoded += '#';
            encoded += strs[i];
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> answers = {};
        int n = 0;
        int chars_left = 0;
        string current_string = "";

        for (int i = 0; i < s.size(); i++) {
            if (chars_left == 0 and s[i] != '#') {
                n = n * 10 + (s[i] - '0');
            }
            else if (chars_left == 0 and s[i] == '#') {
                chars_left = n;
                if (chars_left == 0) {
                    answers.push_back(current_string);
                }
                n = 0;
            }
            else if (chars_left > 0) {
                chars_left--;
                current_string += s[i];
                if (chars_left == 0) {
                    answers.push_back(current_string);
                    current_string.clear();
                }
            }

        }
        return answers;
    }
};
