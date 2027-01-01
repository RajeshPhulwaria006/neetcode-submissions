class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if (matrix.empty() || matrix[0].empty())
            return false;

        int rows = matrix.size();
        int cols = matrix[0].size();

        for (int i = 0; i < rows; i++) {
            int start = 0;
            int end = cols - 1;

            while (start <= end) {
                int mid = start + (end - start) / 2;

                if (matrix[i][mid] == target)
                    return true;
                else if (matrix[i][mid] < target)
                    start = mid + 1;
                else
                    end = mid - 1;
            }
        }
        return false;
    }
};
