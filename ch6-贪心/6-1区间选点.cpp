#include <iostream>
#include <algorithm>

using namespace std;

const int N = 100010;

int n;
struct Range
{
    int l,r;
    bool operator<(const Range &R) const
    {
        return r < R.r;
    }
} range[N];

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin>>n;
    for(int i=0;i<n;++i)
    {
        int l,r;
        cin>>l>>r;
        range[i] = {l,r};
    }
    sort(range,range+n);
    int res = 0 , ed = -2e9;
    for(int i=0;i<n;++i)
        if(range[i].l > ed)
        {
            ++res;
            ed = range[i].r;
        }
    cout<<res<<"\n";
    return 0;
}