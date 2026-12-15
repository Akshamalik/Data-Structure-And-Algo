#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;  // Large prime for modulo operation

int markgame(int n, int m, int x, int y) {
    //we inisialized a dp with 0 values
    vector<vector<int>> dp(n+1,vector<int>(m+1,0));
    dp[1][1]=1; //start

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i==1 && j==1) continue;
            else if(i==x && j==y) dp[i][j]=0;
            else{
                if(i>1) dp[i][j]+=(dp[i][j]+dp[i-1][j])%MOD;
                if(j>1) dp[i][j]+=(dp[i][j]+dp[i][j-1])%MOD;
            }
        }
    }
    return dp[n][m];
}

int main() {
    int n, m, x, y;
    cin >> n >> m >> x >> y;
    cout << markgame(n, m, x, y) << endl;
    return 0;
}
