#include <iostream>
using namespace std;

const int N = 20;

int n;
char g[N][N];
/*
col[i]：记录第 i 列上是否已经有皇后
dg[u + i]：记录“主对角线”上是否已有皇后，每一根线u+i=常数，可作标识
udg[n - u + i]：记录“副对角线”上是否已有皇后，每一根线u-i+n=常数，可作标识
*/
bool col[N],dg[N],udg[N]; // 列，正对角线，副对角线

void dfs(int u)
{
    if(u==n)
    {
        for(int i=0;i<n;++i)
            cout<<g[i]<<endl;
        puts("");
        return ;
    }
    for(int i=0;i<n;++i)
        if(!col[i] && !dg[u+i] && !udg[n-u+i]) // 剪枝
        {
            g[u][i] = 'Q';
            col[i] = dg[u+i] = udg[n-u+i] = true;
            dfs(u+1);
            col[i] = dg[u+i] = udg[n-u+i] = false;
            g[u][i] = '.';
        }
}

int main()
{
    cin>>n;
    for(int i=0;i<n;++i)
        for(int j=0;j<n;++j)
            g[i][j] = '.';
    dfs(0);
    return 0;
}