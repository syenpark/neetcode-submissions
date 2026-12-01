class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> inbound(numCourses, 0);
        vector<vector<int>> nextCourses(numCourses);
        vector<int> _stack;
        _stack.reserve(numCourses);
        int finished = 0;

        for (const auto& prerequisite: prerequisites) {
            int nxt = prerequisite[0];
            int pre = prerequisite[1];

            ++inbound[nxt];
            nextCourses[pre].push_back(nxt);
        }

        for (int c = 0 ; c < numCourses ; ++c) {
            if (inbound[c] == 0) {
                _stack.push_back(c);
            }
        }

        while (!_stack.empty()) {
            int course = _stack.back();
            _stack.pop_back();
            ++finished;

            for (int nxt: nextCourses[course]) {
                --inbound[nxt];

                if (inbound[nxt] == 0) {
                    _stack.push_back(nxt);
                }
            }
        }

        return finished == numCourses;
    }
};
