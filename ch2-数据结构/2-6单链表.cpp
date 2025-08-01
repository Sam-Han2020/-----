#include <iostream>
using namespace std;

const int N = 100010;

// 用数组模拟链表,静态链表

// head表示头结点下标
// e[i] 表示结点i的值
// ne[i] 表示结点i的next指针是多少
// idx存储当前已经用到了哪个点
int head,e[N],ne[N],idx;

// 初始化
void init()
{
    head = -1;
    idx = 0;
}

// 插入到头结点
void add_to_head(int x)
{
    e[idx] = x;
    ne[idx] = head;
    head = idx;
    ++idx;
}

// 将x插到下标是k的结点
void add(int k,int x)
{
    e[idx] = x;
    ne[idx] = ne[k];
    ne[k] = idx;
    ++idx;
}

// 将下标是k的点后面的点删掉
void remove(int k)
{
    if(k<0) head = ne[head]; // k<0表示删除的是头结点
    else ne[k] = ne[ne[k]];
}

int main()
{
    int m;
    cin>>m;
    init();
    while(m--)
    {
        char op;
        int k,x;
        cin>>op;
        switch (op)
        {
        case 'H':
            cin>>x;
            add_to_head(x);
            break;
        case 'D':
            cin>>k;
            remove(k-1); // 第k个，下标是k-1
            break;
        case 'I':
            cin>>k>>x;
            add(k-1,x); // 第k个，下标是k-1
            break;
        default:
            break;
        }
    }
    for(int i=head;i!=-1;i=ne[i])
    {
        cout<<e[i]<<" ";
    }
    return 0;
}