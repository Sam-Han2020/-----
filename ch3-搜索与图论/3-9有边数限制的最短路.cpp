#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

const int N = 510 , M = 10010;

int n,m,k;
int dist[N],backup[N];

struct Edge
{
    int a,b,w;
}edges[M];

bool bellman_ford()
{
    memset(dist,0x3f,sizeof dist);
    dist[1] = 0;
    for(int i=0;i<k;++i)
    {
        memcpy(backup,dist,sizeof dist);
        for(int j=0;j<m;++j)
        {
            int a = edges[j].a , b = edges[j].b , w = edges[j].w;
            dist[b] = min(dist[b],backup[a]+w); // 避免在当前轮中更新的 dist[b] 被下一条边立即用来更新别的点，造成“串联松弛”，从而走了超过 k 条边
        }
    }
    if(dist[n]>0x3f3f3f3f >> 1) return false;
    return true;
}

int main()
{
    cin>>n>>m>>k;
    for(int i=0;i<m;++i)
    {
        int a,b,w;
        cin>>a>>b>>w;
        edges[i] = {a,b,w};
    }
    if(!bellman_ford()) puts("impossible");
    else cout<<dist[n]<<endl;
    return 0;
}