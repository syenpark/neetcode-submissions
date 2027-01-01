class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> answers = {vector<int>{}};
        answers.reserve(100);

        for (int num: nums) {
            int size = static_cast<int>(answers.size());

            for (int i = 0 ; i < size ; ++i) {
                vector<int> subset = answers[i];
                subset.push_back(num);
                answers.push_back(move(subset));
            }
        }

        return answers;
    }
};
