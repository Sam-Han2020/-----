#include <iostream>
#include <cstring>
#include <algorithm>
#include <queue>
using namespace std;

typedef pair<int,int> PII;

const int N = 100010;

/*
dist[i] 默认是 0，不影响负环判断
st[i]: 是否在队列中（防止重复加入）
cnt[i]: 从源点到 i 的最短路包含的边数（用于判断是否超过 n）
*/

int n,m;
int h[N],w[N],e[N],ne[N],idx; // 稀疏图，采用邻接表
int dist[N],cnt[N];
bool st[N];

void add(int a,int b,int c)
{
    e[idx] = b;
    w[idx] = c;
    ne[idx] = h[a];
    h[a] = idx++;
}

bool spfa()
{
    queue<int> q;
    for(int i=1;i<=n;++i)
    {
        st[i] = true;
        q.push(i);
    }
    while(q.size())
    {
        int t = q.front();
        q.pop();
        st[t] = false;
        for(int i=h[t];i!=-1;i=ne[i])
        {
            int j=e[i];
            if(dist[j]>dist[t]+w[i])
            {
                dist[j] = dist[t] + w[i];
                // 更新最短路径经过的边数
                cnt[j] = cnt[t] + 1;
                // 如果某点的最短路径包含 ≥ n 条边，说明一定成环了
                if(cnt[j]>=n) return true;
                if(!st[j])
                {
                    q.push(j);
                    st[j] = true;
                }
            }
        }
    }
    return false;
}

int main()
{
    cin>>n>>m;
    memset(h,-1,sizeof h); // h全部初始化为0xffffffff -> -1
    while(m--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        add(a,b,c);
    }
    if(spfa()) puts("Yes");
    else puts("No");
    return 0;
}