class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<int> freq(n * n + 1, 0);
        int repeating = -1, missing = -1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                freq[grid[i][j]]++;
            }
        }
        for (int num = 1; num <= n * n; num++) {
            if (freq[num] == 2)
                repeating = num;
            else if (freq[num] == 0)
                missing = num;
        }
        return {repeating, missing};
    }
};