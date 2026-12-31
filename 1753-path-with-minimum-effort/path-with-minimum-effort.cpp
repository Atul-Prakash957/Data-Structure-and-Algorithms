class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {

        int n = heights.size(), m = heights[0].size();

        int drow[4] = {-1, 0, 1, 0};
        int dcol[4] = {0, 1, 0, -1};

        priority_queue<
            pair<int, pair<int, int>>,
            vector<pair<int, pair<int, int>>>,
            greater<pair<int, pair<int, int>>>
        > pq;

        pq.push({0, {0, 0}});

        vector<vector<int>> effort(n, vector<int>(m, 1e9));

        effort[0][0] = 0;

        while (!pq.empty()) {

            auto [row, col] = pq.top().second;
            int curr = pq.top().first;

            pq.pop();

            if (row == n-1 && col == m-1)
                return curr;

            for (int i = 0; i < 4; i++) {

                int nrow = row + drow[i];
                int ncol = col + dcol[i];

                if (nrow >= 0 && nrow < n &&
                    ncol >= 0 && ncol < m) {

                    int newEffort = max(curr,
                        abs(heights[nrow][ncol] - heights[row][col]));

                    if (effort[nrow][ncol] > newEffort) {

                        effort[nrow][ncol] = newEffort;

                        pq.push({newEffort, {nrow, ncol}});
                    }
                }
            }
        }

        return 0;
    }
};