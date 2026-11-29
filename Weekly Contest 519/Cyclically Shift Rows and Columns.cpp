class Solution {
public:
    void shifting (vector<int> & vec, int k ){
        int len=vec.size();
        k=k%len;
        if(k==0) return ;
        reverse(vec.begin(), vec.begin()+k);
        reverse(vec.begin()+k, vec.end());
        reverse(vec.begin(), vec.end());
    }
    vector<vector<int>> cyclicShift(int n, vector<vector<int>>& grid, vector<int>& rowShift, vector<int>& colShift) {
int r=rowShift.size();
        int c = colShift.size();
        for(int i =0;i<r;i++){
            shifting(grid[i], rowShift[i]);
        }
        for(int j =0;j<n;j++){
            vector<int>col(n);
            for(int i =0;i<n;i++){
                col[i]=grid[i][j];
            }
            shifting(col,colShift[j]);
            for (int i = 0; i < n; i++) {
                grid[i][j] = col[i];
            }
        }
        return grid;
            }
};
