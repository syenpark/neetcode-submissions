class Solution {
private:
    int findRoot(int x, vector<int>& parents) {
        while (parents[x] != x) {
            parents[x] = parents[parents[x]];
            x = parents[x];
        }

        return x;
    }

    bool newlyConnected(int u, int v, vector<int>& parents) {
        int ru = findRoot(u, parents);
        int rv = findRoot(v, parents);

        if (ru == rv) {
            return false;
        }

        parents[ru] = parents[rv];    

        return true;
    }

public:
    bool validTree(int n, vector<vector<int>>& edges) {
        int count = 0;
        vector<int> parents(n);

        for (int i = 0 ; i < n ; ++i) {
            parents[i] = i;
        }

        for (const auto& edge: edges) {
            int u = edge[0];
            int v = edge[1];

            if (newlyConnected(u, v, parents)) {
                ++count;
            } else {
                return false;
            }
        }

        return count == n - 1;
    }
};
