#include <iostream>
#include <algorithm>
#include <iomanip>
#include <cmath>

using namespace std;

const int N = 110;
const double eps = 1e-6;

int n;
double a[N][N];

int gauss()
{
    int c,r;
    for(c=0,r=0;c<n;++c)
    {
        // 找到当前列绝对值最大的一行
        int t = r;
        for(int i=r;i<n;++i)
            if(fabs(a[i][c]) > fabs(a[t][c]))
                t = i;
        if(fabs(a[t][c]) < eps) continue;
        // 将该行换到最上面
        for(int i=c;i<=n;++i) swap(a[t][i],a[r][i]); // c 之前保证都是0了
        // 将该行第一个数变成1
        for(int i=n;i>=c;--i) a[r][i] /= a[r][c]; // 倒着计算，最后更新第一个数
        // 将下面所有行的当前列消为0
        for(int i=r+1;i<n;++i)
            if(fabs(a[i][c]) > eps)
                for(int j=n;j>=c;--j)
                    a[i][j] -= a[r][j] * a[i][c];
        ++r;
    }
    if(r<n)
    {
        for(int i=r;i<n;++i)
            if(fabs(a[i][n]) > eps)
                return 2; // 无解
        return 1; // 有无穷多解
    }
    // 回代
    for(int i=n-2;i>=0;--i)
    {
        for(int j=n-1;j>i;--j)
        {
            a[i][n] -= a[j][n] * a[i][j];
        }
    }
    return 0; // 有唯一解
}

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin>>n;
    for(int i=0;i<n;++i)
        for(int j=0;j<n+1;++j)
            cin>>a[i][j];
    int t = gauss();
    if(t==0)
    {
        for(int i=0;i<n;++i) printf("%.2lf\n",a[i][n]);
    }
    else if(t==1) cout<<"Infinite group solutions\n";
    else cout<<"No solution\n";
    return 0;
}