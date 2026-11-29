class Solution {
    int m,n;
    vector<vector<int>> a;
    int dp[71][71][71];
    int solve(int r, int c1,int c2){
        if(r == m) return 0;
      if(dp[r][c1][c2] !=-1) return dp[r][c1][c2];

        int ans  = 0;
    int cherry =  c1 == c2 ?a[r][c1] : a[r][c1] + a[r][c2] ;
        for(int i = -1;i<=1;i++){
            for(int j = -1;j<=1;j++){
                int nc1 = i+c1;
                int nc2 = j+ c2;
                if(nc1<0 || nc2<0 || nc1>=n || nc2>=n) continue;
            
                int temp = cherry + solve(r+1,nc1,nc2);

                ans = max(ans,temp);
            }
        }

        return dp[r][c1][c2] =  ans;
    }
public:
    int cherryPickup(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        a = grid;

        memset(dp,-1,sizeof(dp));
        return solve(0,0,n-1);
    }
};