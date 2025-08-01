#include <iostream>
using namespace std;

const int N = 100010;

int n,m;
int p[N],sizes[N]; // sizes[]表示某一个集合里面点的数量

int find(int x) // 返回x的祖先结点 + 路径压缩
{
    if(p[x]!=x) p[x] = find(p[x]);
    return p[x];
}

int main()
{
    cin >> n >> m;
    for(int i=1;i<=n;++i)
    {
        p[i] = i;
        sizes[i] = 1;
    }
    while(m--)
    {
        char op[5];
        int a,b;
        cin>>op;
        if(op[0]=='C') 
        {
            cin>>a>>b;
            if(find(a)==find(b)) continue; // 重要！！！
            sizes[find(b)] += sizes[find(a)];
            p[find(a)] = find(b);
        }
        else if(op[1]=='1')
        {
            cin>>a>>b;
            // cin/cout 是 C++ 的流缓冲机制，而 puts 是 C 标准库函数。当这两种输出方式混用时，会因为缓冲刷新策略不同，导致输出顺序“看起来错乱”。
            if(find(a)==find(b)) cout<<"Yes"<<endl;
            else cout<<"No"<<endl;
        }
        else 
        {
            cin>>a;
            cout<<sizes[find(a)]<<endl;
        }
    }
    return 0;
}