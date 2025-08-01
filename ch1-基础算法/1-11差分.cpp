#include <iostream>
using namespace std;

const int N = 100010;

int n,m;
int a[N],b[N];

void insert(int l,int r,int c)
{
    b[l] += c;
    b[r+1] -= c;
}

int main()
{
    cin>>n>>m;
    for(int i=1;i<=n;++i) cin>>a[i]; // 原数组
    for(int i=1;i<=n;++i) insert(i,i,a[i]); // 构造原数组的差分（很巧妙）
    while(m--)
    {
        int l,r,c;
        cin>>l>>r>>c;
        insert(l,r,c); // 进行操作
    }
    for(int i=1;i<=n;++i) b[i] += b[i-1]; // 恢复操作后的原数组
    for(int i=1;i<=n;++i) cout<<b[i]<<" "; // 输出
    return 0;
}