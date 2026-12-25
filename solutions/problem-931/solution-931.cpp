class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        vector<vector<int>>memo(n,vector<int>(n,INT_MAX));
        function<int(int,int)>dfs=[&](int i,int j)->int{
            if(j<0||j>n-1)
                return INT_MAX;
            if(i==n-1)
                return matrix[i][j];
            if(memo[i][j]!=INT_MAX)
                return memo[i][j];
            memo[i][j]=min({dfs(i+1,j+1),dfs(i+1,j-1),dfs(i+1,j)})+matrix[i][j];
            return memo[i][j];
        };
        int res=INT_MAX;
        for(int i=0;i<n;++i)
            res=min(res,dfs(0,i));
        return res;
    }
};
