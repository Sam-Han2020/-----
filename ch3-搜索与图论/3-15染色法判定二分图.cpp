#include <cstring>
#include <iostream>
#include <algorithm>

using namespace std;

const int N = 100010, M = 200010;

int n,m;
int h[N],e[M],ne[M],idx; // 无向图，邻接表注意两倍空间
int color[N];

void add(int a,int b)
{
    e[idx] = b, ne[idx] = h[a], h[a] = idx++;
}

bool dfs(int u,int c) // c 取值 1、2
{
    color[u] = c;
    for(int i=h[u];i!=-1;i=ne[i])
    {
        int j = e[i];
        if(!color[j])
        {
            if(!dfs(j,3-c)) return false;
        }
        else if(color[j]==c) return false;
    }
    return true;
}

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin>>n>>m;
    memset(h,-1,sizeof h);
    while(m--)
    {
        int a,b;
        cin>>a>>b;
        add(a,b),add(b,a);
    }
    bool flag = true;
    for(int i=1;i<=n;++i)
        if(!color[i]) // 重要！
        {
            if(!dfs(i,1))
            {
                flag = false;
                break;
            }
        }
    if(flag) cout<<"Yes\n";
    else cout<<"No\n";
    return 0;
}