class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n=mat.size(), m=mat[0].size();
        int low=0, high=m-1;
        while(low<=high) {
            int mid=low+(high-low)/2;
            int maxRow=0;
            for(int i=0; i<n; i++) {
                if(mat[i][mid]>mat[maxRow][mid]) maxRow=i;
            }
            int leftVal=(mid-1>=0)?mat[maxRow][mid-1]:-1;
            int rightVal=(mid+1<m)?mat[maxRow][mid+1]:-1;
            if(mat[maxRow][mid]>leftVal && mat[maxRow][mid]>rightVal) return {maxRow, mid};
            else if(mat[maxRow][mid]<leftVal) high=mid-1;
            else low=mid+1;
        }
        return {-1,-1};
    }
};