#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;

const int N = 510 , M = 100010;

int n1,n2,m;
int h[N],e[M],ne[M],idx; // 数组越界，什么错误都会发生
int match[N]; // 右端点是否匹配
bool st[N]; // 右端点是否被访问

void add(int a,int b) // b一定是右端点
{
    e[idx] = b , ne[idx] = h[a] , h[a] = idx++;
}

bool find(int x)
{
    for(int i=h[x];i!=-1;i=ne[i])
    {
        int j = e[i];
        if(!st[j])
        {
            st[j] = true;
            if(match[j]==0 || find(match[j])) // 未匹配，或者还能再匹配
            {
                match[j] = x;
                return true;
            }
        }
    }
    return false;
}

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin>>n1>>n2>>m;
    memset(h,-1,sizeof h);
    while(m--)
    {
        int a,b;
        cin>>a>>b;
        add(a,b);
    }
    int res = 0;
    for(int i=1;i<=n1;++i)
    {
        memset(st,false,sizeof st); // 重要！！！
        if(find(i)) ++res;
    }
    cout<<res<<"\n";
    return 0;
}