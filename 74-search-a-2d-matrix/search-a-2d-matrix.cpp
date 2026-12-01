class Solution {
public:
    bool searchElement(vector<vector<int>> &matrix, int midRow, int target){
        int st = 0;
        int end = matrix[0].size();

        while(st <= end){
            int midElement = st + (end - st)/2;

            if(target == matrix[midRow][midElement]){
                return true;
            }else if(target < matrix[midRow][midElement]){
                end = midElement - 1;
            }else if(target > matrix[midRow][midElement]){
                st = midElement + 1;
            }
        }
        return false;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int stRow = 0;
        int endRow = m - 1;

        while(stRow <= endRow){

            int mid = stRow + (endRow - stRow)/2;

            if(target >= matrix[mid][0] && target <= matrix[mid][n - 1]){
                return searchElement(matrix, mid, target);
            }
            else if(target <= matrix[mid][0]){
                endRow = mid - 1;
            }else if(target >= matrix[mid][n - 1]){
                stRow = mid + 1;
            }
        }
        return false;
    }
};