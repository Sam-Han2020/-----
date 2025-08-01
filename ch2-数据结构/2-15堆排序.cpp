#include <iostream>
#include <algorithm>

using namespace std;

const int N = 100010;

int n,m;
int h[N],siz;

void down(int u) // 向下调整堆
{
    int t = u;
    if(u*2<=siz && h[u*2]<h[t]) t = u*2;
    if(u*2+1<=siz && h[u*2+1]<h[t]) t = u*2+1;
    if(u!=t)
    {
        swap(h[u],h[t]);
        down(t);
    }
}

void up(int u)
{
    while(u/2 && h[u/2]>h[u])
    {
        swap(h[u/2],h[u]);
        u /= 2;
    }
}

int main()
{
    cin>>n>>m;
    for(int i=1;i<=n;++i) cin>>h[i];
    siz = n;
    for(int i=n/2;i;--i) down(i);
    while(m--)
    {
        cout<<h[1]<<" ";
        h[1] = h[siz];
        --siz;
        down(1); // 重要
    }
    return 0;
}