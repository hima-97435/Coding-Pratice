class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<int> tmpp ;
        int n = matrix.size();
        for(int i=0;i<n;i++){
            for(int j=n-1;j>=0;j--){
                tmpp.push_back(matrix[j][i]);
            }
        }
        int index =0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                matrix[i][j]=tmpp[index];
                index++;
            }
        }

    }
};
