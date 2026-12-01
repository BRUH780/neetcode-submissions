class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counts;
        for (int i = 0; i < nums.size(); i++) {
            counts[nums[i]]++ ;
        }
        vector<int> answers;

        int most_frequent = 0;
        int ans = 0;
        for (int i = 0; i < k; i++) {
            for (const auto& [number, cnt] : counts) {
                if (cnt > most_frequent) {
                    most_frequent = cnt;
                    ans = number;
                }
            }
            answers.push_back(ans);
            most_frequent = 0;
            counts[ans] = 0;
        }
        return answers;
    }
};
