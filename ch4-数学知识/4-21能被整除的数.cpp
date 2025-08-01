#include <iostream>
#include <algorithm>

using namespace std;

typedef long long LL;

const int N = 20;

int n,m;
int p[N];

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin>>n>>m;
    for(int i=0;i<m;++i) cin>>p[i];
    int res = 0;
    for(int i=1;i<1<<m;++i) // 循环2^m次,i 是一个掩码，用于表示选择了哪几个质数
    {
        int t = 1, cnt = 0;
        for(int j=0;j<m;++j)
        {
            if(i>>j&1)
            {
                ++cnt;
                if((LL)t*p[j]>n)
                {
                    t = -1;
                    break;
                }
                t *= p[j];
            }
        }
        if(t!=-1)
        {
            if(cnt % 2) res += n/t;
            else res -= n/t;
        }
    }
    cout<<res<<"\n";
    return 0;
}