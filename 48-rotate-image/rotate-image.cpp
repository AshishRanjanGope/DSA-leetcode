class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();

        // 1) swaping up and down like mirror in the middle.
        for (int i = 0; i < n / 2; i++) {
            for (int j = 0; j < n; j++) {
                swap(matrix[i][j], matrix[n - i - 1][j]);
            }
        }

        // 2) swaping diagonally

        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {

                swap(matrix[i][j], matrix[j][i]);
            }
        }
    }
    };