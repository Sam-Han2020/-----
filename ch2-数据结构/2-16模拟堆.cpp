#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;

const int N = 100010;

int n,m; // m表示累计第几个插入的，siz表示累计堆的下标
// ph[k]存储的是第k个插入的点，在堆里面下标是什么
// hp[k]存储下标是k的点，是第几个插入的点
int h[N],ph[N],hp[N],siz;

void heap_swap(int a,int b)
{ // a,b是堆的下标
    swap(ph[hp[a]],ph[hp[b]]);
    swap(hp[a],hp[b]);
    swap(h[a],h[b]);
}

void down(int u) // 向下调整堆
{
    int t = u;
    if(u*2<=siz && h[u*2]<h[t]) t = u*2;
    if(u*2+1<=siz && h[u*2+1]<h[t]) t = u*2+1;
    if(u!=t)
    {
        heap_swap(u, t);
        down(t);
    }
}

void up(int u)
{
    while(u/2 && h[u/2]>h[u])
    {
        heap_swap(u/2, u);
        u /= 2;
    }
}

int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        char op[10];
        int k,x;
        cin>>op;
        if(!strcmp(op,"I"))
        {
            cin>>x;
            ++m;
            ++siz;
            ph[m] = siz;
            hp[siz] = m;
            h[siz] = x;
            up(siz);
        }
        else if(!strcmp(op,"PM")) cout<<h[1]<<endl;
        else if(!strcmp(op,"DM"))
        {
            heap_swap(1,siz);
            --siz;
            down(1);
        }
        else if(!strcmp(op,"D"))
        {
            cin>>k;
            k = ph[k];
            heap_swap(k,siz);
            --siz;
            down(k),up(k);
        }
        else 
        {
            cin >> k >> x;
            k = ph[k];
            h[k] = x;
            down(k),up(k);
        }
    }
    return 0;
}