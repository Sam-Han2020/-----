#include <iostream>
#include <cstring>
#include <algorithm>
#include <queue>

using namespace std;

const int N = 100010;

int n,m;
int h[N],e[N],w[N],ne[N],idx;
int d[N];
bool st[N];
queue<int> q;

void add(int a,int b,int c)
{
    e[idx] = b, w[idx] = c, ne[idx] = h[a], h[a] = idx++;
}

bool spfa()
{
    d[1] = 0;
    q.push(1);
    st[1] = true;
    while(!q.empty())
    {
        int t = q.front();q.pop();
        st[t] = false;
        for(int i=h[t];i!=-1;i=ne[i])
        {
            int j = e[i];
            if(d[j] > d[t]+w[i])
            {
                d[j] = d[t] + w[i];
                if(!st[j]) 
                {
                    q.push(j);
                    st[j] = true;
                }
            }
        }
    }
    return d[n] <= 0x3f3f3f3f >> 1;
}

int main()
{
    memset(h,-1,sizeof h);
    memset(d,0x3f,sizeof d);
    cin.tie(0)->sync_with_stdio(false);
    cin>>n>>m;
    while(m--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        add(a,b,c);
    }
    if(!spfa()) cout<<"impossible\n";
    else cout<<d[n]<<"\n";
    return 0;
}