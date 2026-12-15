class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        set<vector<int>> count;
        
        for (int i = 0; i < nums.size()-1; i++) {
            int target = 0 - nums[i];
            int left = i+1;
            int right = nums.size()-1;
            while (true) {
                int sum = nums[left] + nums[right];
                if (left == right) {break;}
                if (sum == target) {
                    count.insert({nums[i], nums[left], nums[right]});
                    if (nums[left+1] == nums[left]) {left++;}
                    else if (nums[right-1] == nums[right]) {right--;}
                    else {left++;}
                }
                else if (sum > target) {
                    right--;
                }
                else if (sum < target) {
                    left++;
                }
            }
        }
    vector<vector<int>> answer;
    for (auto c: count) {
        answer.push_back(c);
    }
    return answer;
    }
};
