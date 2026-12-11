class Solution {
public:
    int valueAfterKSeconds(int n, int k) {
        int MOD=1e9+7;
        vector<vector<int>> prefix(k+1, vector<int>(n,1));
        for(int j=0; j<n; j++){
            prefix[0][j]=1;
        }
        for(int i=1; i<=k; i++){
            for(int j=1; j<n; j++){
                prefix[i][j]=(long long)(prefix[i-1][j]+prefix[i][j-1])%MOD;
            }
        }
        return prefix[k][n-1];
    }
};