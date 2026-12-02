class Solution {
public:
    vector<vector<int>> generateMatrix(int n){

        vector<vector<int>> ans(n, vector<int>(n, 0));

        int srow = 0;
        int scol = 0;
        int erow = n - 1;
        int ecol = n - 1;

        int idx = 1;
        
        
        while(srow <= erow && scol <= ecol){
            
            //top
            for(int j = scol; j <= ecol; j++){
                ans[srow][j] = idx;
                idx++;
            }

            srow++;

            //right
            for(int i = srow; i <= erow; i++){
                ans[i][ecol] = idx;
                idx++;
            }
            ecol--;

            //bottom
            if(srow <= erow){
                for(int j = ecol; j >= scol; j--){
                    ans[erow][j] = idx;
                    idx++;
                }

                erow--;
            }

            //left
            if(scol <= ecol){
                for(int i = erow; i >= srow; i--){
                    ans[i][scol] = idx;
                    idx++;
                }
                scol++;
            }
            
        }
        return ans;
    }
};