class Solution {
public:
    int maxArea(vector<int>& heights) {
        int largest_vol = 0;
        int i = 0;
        int j = heights.size()-1;
        while (true) {
            if (i == j) {return largest_vol;}
            
            int area = min(heights[i], heights[j]) * (j-i);
            if (area > largest_vol) {largest_vol = area;}

            if (heights[i] > heights[j]) {
                j--;
            }
            else if (heights[i] < heights[j]) {
                i++;
            }
            else {i++;}


        }
    }
};
