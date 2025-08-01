#include <iostream>
using namespace std;

const int N = 100010;

int m;
int e[N],l[N],r[N],idx;

void init()
{
    r[0] = 1 , l[1] = 0;
    idx = 2;
}

// 在链表的最左端插入数 x
void L(int x)
{
    e[idx] = x;
    l[idx] = 0;
    r[idx] = r[0];
    l[r[0]] = idx;
    r[0] = idx++;
}

// 在链表的最右端插入数 x
void R(int x)
{
    e[idx] = x;
    l[idx] = l[1];
    r[idx] = 1;
    r[l[1]] = idx;
    l[1] = idx++;
}

// 在下标是k的点的左边，插入x
void IL(int k,int x)
{
    e[idx] = x;
    l[idx] = l[k];
    r[idx] = k;
    r[l[k]] = idx;
    l[k] = idx++;
}

// 在下标是k的点的右边，插入x
void IR(int k,int x)
{
    e[idx] = x;
    r[idx] = r[k];
    l[idx] = k;
    l[r[k]] = idx;  // 要在 r[k] 没被修改前执行
    r[k] = idx++;
}

void remove(int k)
{
    r[l[k]] = r[k];
    l[r[k]] = l[k];
}

int main()
{
    cin.tie(0),cout.tie(0);
    ios::sync_with_stdio(false);
    cin>>m;
    init();
    while(m--)
    {
        string op;
        cin>>op;
        int k,x;
        switch(op[0])
        {
            case 'L':
                cin>>x;
                L(x);
                break;
            case 'R':
                cin>>x;
                R(x);
                break;
            case 'D':
                cin>>k;
                remove(k+1);
                break;
            case 'I':
                cin>>k>>x;
                if(op[1]=='L')
                {
                    IL(k+1,x);
                } else {
                    IR(k+1,x);
                }
                break;
            default:
                break;
        }
    }
    for(int i=r[0];i!=1;i=r[i])
    {
        cout<<e[i]<<" ";
    }
    return 0;
}

