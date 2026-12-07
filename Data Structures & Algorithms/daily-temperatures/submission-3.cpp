class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> indices;
        vector<int> answers(temperatures.size());

        for (int i = 0; i < temperatures.size()-1; i++) {
            indices.push(i);

            while (true) {
                if (indices.empty()) {
                    break;
                }


                if (temperatures[i+1] > temperatures[indices.top()]) {
                    answers[indices.top()] = i + 1 - indices.top();
                    indices.pop();
                }
                else {
                    break;
                }
            }
        }

        return answers;
    }
};
