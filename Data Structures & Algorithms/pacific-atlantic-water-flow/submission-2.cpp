class Solution {
public:
    int dir[4][2] = {{1,0}, {-1,0}, {0,1}, {0, -1}};
    int ROWS, COLS;
    vector<vector<int>> res;
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        ROWS = heights.size(), COLS = heights[0].size();
        for (int r = 0; r < ROWS; r++) {
            for (int c = 0; c < COLS; c++) {
                if (bfs(r, c, heights)) {
                    res.push_back({r, c});
                }
            }
        }
        return res;
    }

    bool bfs(int r, int c, vector<vector<int>>& heights) {
        vector<vector<bool>> visited(ROWS, vector<bool>(COLS, false));
        queue<pair<int, int>> q;
        q.push({r, c});
        visited[r][c] = true;
        bool at = false, pat = false;

        while (!q.empty()) {
            auto [row, col] = q.front();
            q.pop();

            for (int i = 0; i < 4; i++) {
                int nr = dir[i][0] + row;
                int nc = dir[i][1] + col;

                if (nr < 0 || nc < 0) {
                    pat = true;
                } 
                if (nr >= ROWS || nc >= COLS) {
                    at = true;
                }
                
                if (at && pat) {
                    return true;
                } else {
                    if ((nr >= 0) && (nr < ROWS) && (nc >= 0) && (nc < COLS) && (visited[nr][nc] == false) && (heights[nr][nc] <= heights[row][col])) {
                        q.push({nr, nc});
                        visited[nr][nc] = true;
                    }
                }

            }
        }
        return at && pat;
    }
};
