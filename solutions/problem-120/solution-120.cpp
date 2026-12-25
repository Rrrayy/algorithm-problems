class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n=triangle.size();
        vector<vector<int>> memo(n);
        for(int i=0;i<n;++i){
            memo[i].assign(triangle[i].size(),INT_MAX);
        }
        function<int(int,int)>dfs=[&](int i,int j)->int{
            if(i==n-1)
                return triangle[i][j];
            if(memo[i][j]!=INT_MAX)
                return memo[i][j];
            memo[i][j]=triangle[i][j]+min(dfs(i+1,j+1),dfs(i+1,j));
            return memo[i][j];
        };
        return dfs(0,0);
    }
};
