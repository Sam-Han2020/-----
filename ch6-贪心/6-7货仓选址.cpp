#include <iostream>
#include <algorithm>

using namespace std;

typedef long long LL;

const int N = 100010;

int n;
int a[N];

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin>>n;
    for(int i=0;i<n;++i) cin>>a[i];
    sort(a,a+n);
    int res = 0;
    for(int i=0;i<n;++i) res += abs(a[i]-a[n/2]);
    cout<<res<<"\n";
    return 0;
}