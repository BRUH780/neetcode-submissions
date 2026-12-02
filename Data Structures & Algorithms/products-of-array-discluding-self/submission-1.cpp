class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix;

        for (int i = 0; i < nums.size(); i++) {
            if (i==0) {
                prefix.push_back(nums[i]);
            }
            else {
                prefix.push_back(nums[i] * prefix[i-1]);
            }
        }
        vector<int> suffix(nums.size());
        for (int i = nums.size()-1; i != -1; i--){
            if (i==nums.size()-1) {
                suffix[i] = nums[i];
            }
            else {
                suffix[i] = (nums[i] * suffix[i+1]);
            }
        }

        vector<int> answers;

        for (int i = 0; i < nums.size(); i++) {
            if (i==0) {
                answers.push_back(suffix[i+1]);
            }
            else if (i==nums.size()-1) {
                answers.push_back(prefix[i-1]);
            }
            else {
                answers.push_back(prefix[i-1] * suffix[i+1]);
            }
        }
        return answers;
    }
};
