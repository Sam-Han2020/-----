#include <iostream>
#include <algorithm>

using namespace std;

const int N = 510 , INF = 0x3f3f3f3f;

int n;
int a[N][N];
int f[N][N];

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;++i)
        for(int j=1;j<=i;++j)
            cin>>a[i][j];
    for(int i=0;i<=n;++i)
        for(int j=0;j<=n;++j)
            f[i][j] = -INF;
    int res = -INF;
    f[1][1] = a[1][1];
    for(int i=2;i<=n;++i)
        for(int j=1;j<=i;++j)
        {
            f[i][j] = max(f[i-1][j-1]+a[i][j],f[i-1][j]+a[i][j]);
            if(i==n) res = max(f[i][j],res);
        }
    cout<<res<<endl;
    return 0;
}