#include <iostream>
#include <algorithm>

using namespace std;

typedef long long LL;

const int N = 50010;

int n;
struct Cow {
    int w,s;
    bool operator<(const Cow &W) const
    {
        return w+s < W.w+W.s;
    }
} cow[N];

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin >> n;
    for(int i=0;i<n;++i) cin>>cow[i].w>>cow[i].s;
    sort(cow,cow+n);
    int res = -2e9, sum = 0;
    for(int i=0;i<n;++i)
    {
        res = max(res,sum-cow[i].s);
        sum += cow[i].w;
    }
    cout<<res<<"\n";
    return 0;
}