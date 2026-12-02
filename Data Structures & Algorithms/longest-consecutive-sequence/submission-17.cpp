class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
    if (nums.size() == 0) {
        return 0;
    }
    
    set<int> numbers;
    for (int i = 0; i < nums.size(); i++) {
        numbers.insert(nums[i]);
    }
    vector<int> num;
    for (const auto& n: numbers) {
        num.push_back(n);
    }

    int current_length = 1;
    int longest_length = 1;
    
    for (int i = 1; i < num.size(); i++) {
        if (num[i] - num[i-1] == 1) {
            current_length++;
            if (current_length > longest_length) {
                longest_length = current_length;
            }
        }
        else {
            current_length = 1;
        }
        
    }
    return longest_length;
    
    }
};
