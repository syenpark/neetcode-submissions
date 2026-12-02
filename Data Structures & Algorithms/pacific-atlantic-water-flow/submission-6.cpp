class Solution {
private:
    void getEdges(int r_len, int c_len, vector<pair<int, int>>& pac, vector<pair<int, int>>& atl) {
        for (int r = 0 ; r < r_len ; ++r) {
            pac.push_back({r, 0});
            atl.push_back({r, c_len - 1});
        }

        for (int c = 0 ; c < c_len ; ++c) {
            pac.push_back({0, c});
            atl.push_back({r_len - 1, c});
        }
    }

    void dfs (vector<pair<int, int>> stack_, vector<vector<bool>>& set_, int r_len, int c_len, vector<vector<int>>& heights) {
        int directions[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

        while (!stack_.empty()) {
            auto [r, c] = stack_.back();
            stack_.pop_back();

            set_[r][c] = true;

            for (const auto& direction: directions) {
                int nr = r + direction[0];
                int nc = c + direction[1];

                if (nr < 0 || nr >= r_len || nc < 0 || nc >= c_len || set_[nr][nc] || heights[nr][nc] < heights[r][c]) {
                    continue;
                }

                stack_.push_back({nr, nc});
            }
        }
    }

public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int r_len = static_cast<int>(heights.size());
        int c_len = static_cast<int>(heights[0].size());

        vector<pair<int, int>> pac;
        pac.reserve(r_len);
        vector<pair<int, int>> atl;
        atl.reserve(r_len);
        
        vector<vector<bool>> pac_set(r_len, vector<bool>(c_len, false));
        vector<vector<bool>> atl_set(r_len, vector<bool>(c_len, false));

        getEdges(r_len, c_len, pac, atl);
        dfs(pac, pac_set, r_len, c_len, heights);
        dfs(atl, atl_set, r_len, c_len, heights);

        vector<vector<int>> answer;
        answer.reserve(r_len);

        for (int r = 0 ; r < r_len ; ++r) {
            for (int c = 0 ; c < c_len ; ++c) {
                if (atl_set[r][c] && pac_set[r][c]) {
                    answer.push_back({r, c});
                }
            }
        }

        return answer;
    }
};
