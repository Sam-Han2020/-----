#include <iostream>
#include <algorithm>

using namespace std;

const int N = 100010;

int s,t,n;

struct Range
{
    int l,r;
    bool operator<(const Range &W) const
    {
        return l < W.l;
    }
} range[N];

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin>>s>>t>>n;
    for(int i=0;i<n;++i)
    {
        int a,b;
        cin>>a>>b;
        range[i] = {a,b};
    }
    sort(range,range + n);
    int res = 0;
    bool success = false;
    for(int i=0;i<n;++i)
    {
        int j = i, r = -2e9;
        while(j < n && range[j].l <= s)
        { // 遍历所有左端点在s左边，计算右端点的最大值
            r = max(r,range[j].r);
            ++j;
        }
        if(r<s)
        {
            res = -1;
            break;
        }
        ++res;
        if(r >= t) {
            success = true;
            break;
        }
        s = r;
        i = j-1;
    }
    if(!success) res = -1;
    cout<<res<<"\n";
    return 0;
}