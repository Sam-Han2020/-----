#include <iostream>
#include <cstring>
using namespace std;

// for(int i=100000;;++i) // 找大于100000的第一个质数
// {
//     bool flag = true;
//     for(int j=2;j*j<=i;++j)
//         if(i%j==0)
//         {
//             flag = false;
//             break;
//         }
//     if(flag)
//     {
//         cout<<i<<endl; // 100003
//         break;
//     }
// }

const int N = 100003;

int h[N],e[N],ne[N],idx; // 采用链地址法

void insert(int x)
{
    int k = (x % N + N) % N; // 避免了负数的情况
    e[idx] = x; 
    ne[idx] = h[k];
    h[k] = idx++; // 头插法
}

bool find(int x)
{
    int k = (x % N + N) % N;
    for(int i=h[k];i!=-1;i=ne[i])
    {
        if(e[i]==x) return true;
    }
    return false;
}

int main()
{
    int n;
    cin >> n;
    memset(h,-1,sizeof h); // 把h置为空指针
    while(n--)
    {
        char op[2];
        int x;
        scanf("%s%d",op,&x);
        if(*op == 'I') insert(x);
        else {
            if(find(x)) puts("Yes");
            else puts("No");
        }
    }
    return 0;
}