class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        // vector<int> indegree = (numCourses, 0); 로 했다가 헤맴 
        vector<int> indegree(numCourses, 0);
        // vector<vector<int>> nextCourses(numCourses, {}); 로 했다가 헤맴
        vector<vector<int>> nextCourses(numCourses);

        vector<int> finished;
        finished.reserve(numCourses);

        for (auto ab: prerequisites) {
            int nxt = ab[0];
            int pre = ab[1];

            ++indegree[nxt];
            nextCourses[pre].push_back(nxt);
        }

        vector<int> stack_;
        stack_.reserve(numCourses);

        for (int c = 0 ; c < numCourses ; ++c) {
            if (indegree[c] == 0) {
                stack_.push_back(c);
            }
        }

        while (!stack_.empty()) {
            int course = stack_.back();
            stack_.pop_back();
            finished.push_back(course);

            for (int nxt: nextCourses[course]) {
                indegree[nxt] -= 1;

                if (indegree[nxt] == 0) {
                    stack_.push_back(nxt);
                }
            }
        }

        return static_cast<int>(finished.size()) == numCourses ? finished : vector<int> {};
    }
};
