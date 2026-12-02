
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        int srow = 0;
        int scol = 0;
        int erow = m - 1;
        int ecol = n - 1;

        vector<int> ans;

        while(srow <= erow && scol <= ecol) {

            // Top: Left -> Right
            for(int j = scol; j <= ecol; j++) {
                ans.push_back(matrix[srow][j]);
            }
            srow++;

            // Right: Top -> Bottom
            for(int i = srow; i <= erow; i++) {
                ans.push_back(matrix[i][ecol]);
            }
            ecol--;

            // Bottom: Right -> Left
            if(srow <= erow) {
                for(int j = ecol; j >= scol; j--) {
                    ans.push_back(matrix[erow][j]);
                }
                erow--;
            }

            // Left: Bottom -> Top
            if(scol <= ecol) {
                for(int i = erow; i >= srow; i--) {
                    ans.push_back(matrix[i][scol]);
                }
                scol++;
            }
        }

        return ans;
    }
};

// boundary
// hwile loop
// exceptions

