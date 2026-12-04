class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<map<char, int>> count;

        for (int i = 0; i < strs.size(); i++) {
            map<char, int> cnt;
            for (auto s: strs[i]){
                cnt[s]++;
            }
            count.push_back(cnt);
        }

        map<map<char, int>, vector<int>> sorted;

        for (int i = 0; i  < count.size(); i++) {
            sorted[count[i]].push_back(i);
        }

        vector<vector<string>> answers;

        for (auto s: sorted) {
            vector<string> a;
            for (int i = 0; i < s.second.size(); i++) {
                a.push_back(strs[s.second[i]]);
            }
            answers.push_back(a);
        }


        return answers;
    }
};
