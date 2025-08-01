#include <iostream>
#include <algorithm>

using namespace std;

const int N = 310;

int n;
int a[N],s[N],dp[N][N];

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) s[i] = s[i-1] + a[i];
    int res = 0;
    for(int k=1;k<=n-1;++k) // 区间长度
    {
        for(int i=1;i<=n-k;++i)
        {
            for(int j=i;j<i+k;++j)
                if(j==i || dp[i][i+k] > dp[i][j]+dp[j+1][i+k]+s[i+k]-s[i-1]) dp[i][i+k] = dp[i][j]+dp[j+1][i+k]+s[i+k]-s[i-1];
            // cout<<"i:"<<i<<" k:"<<k<<" dp:"<<dp[i][i+k]<<endl;
        }
    }
    cout<<dp[1][n]<<endl;
    return 0;
}