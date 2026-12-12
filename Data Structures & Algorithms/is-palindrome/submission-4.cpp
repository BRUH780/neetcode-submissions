class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> count;

        for (int i = 0; i < s.size(); i++) {
            if (std::isalnum(s[i])) {count.push_back(s[i]);}
        }

        for (int i = 0; i < count.size(); i++) {
            int j = count.size()-i-1;
            if (std::tolower(count[i]) == std::tolower(count[j])) {continue;}
            else {return false;}
        }
        return true;
    }
};
