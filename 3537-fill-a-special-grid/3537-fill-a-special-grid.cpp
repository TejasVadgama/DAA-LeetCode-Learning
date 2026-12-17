class Solution {
public:
    vector<vector<int>> specialGrid(int n) {
        if (n == 0)
            return {{0}};

        vector<vector<int>> small = specialGrid(n - 1);

        int size = small.size();
        int total = size * size;

        vector<vector<int>> grid(size * 2, vector<int>(size * 2));

        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                grid[i][j + size] = small[i][j];
                grid[i + size][j + size] = small[i][j] + total;
                grid[i + size][j] = small[i][j] + 2 * total;
                grid[i][j] = small[i][j] + 3 * total;
            }
        }

        return grid;
    }
};