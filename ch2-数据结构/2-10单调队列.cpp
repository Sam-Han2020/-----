#include <iostream>
using namespace std;

const int N = 1000010;

int n,k;
int a[N],q[N]; // a是原数组，q是单调队列，存放的是下标

int main()
{
    scanf("%d %d",&n,&k);
    for(int i=0;i<n;++i) scanf("%d",&a[i]);
    int hh = 0 , tt = -1; // hh表示队首，tt表示队尾
    // 先输出每个位置滑动窗口中的最小值
    for(int i=0;i<n;++i)
    {
        // 判断队头是否已经滑出窗口
        if(hh<=tt && i-k+1 > q[hh]) ++hh;
        // 如果队尾的数，比当前插入的数的值要大的话，队尾的数就没用了
        while(hh<=tt && a[q[tt]]>=a[i]) --tt;
        // 当前的数入队
        q[++tt] = i;
        if(i>=k-1) printf("%d ",a[q[hh]]);
    }
    puts("");

    hh = 0 , tt = -1;
    for(int i=0;i<n;++i)
    {
        // 判断队头是否已经滑出窗口
        if(hh<=tt && i-k+1 > q[hh]) ++hh;
        while(hh<=tt && a[q[tt]]<a[i]) --tt;
        q[++tt] = i;
        if(i>=k-1) printf("%d ",a[q[hh]]);
    }
    puts("");

    return 0;
}