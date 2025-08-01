#include <iostream>
#include <cstring>
using namespace std;

// for(int i=200000;;++i) // 找大于200000的第一个质数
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
//         cout<<i<<endl; // 200003
//         break;
//     }
// }

const int N = 200003,null = 0x3f3f3f3f;

int h[N];

int find(int x)
{
    int k = (x % N + N) % N; // 避免了负数的情况
    while(h[k] != null && h[k]!=x)
    {
        ++k;
        if(k==N) k=0;
    }
    return k; // k就是x应该存储的位置
}

int main()
{
    int n;
    cin >> n;
    memset(h,0x3f,sizeof h); // 把h置为空指针,每个字节都是0x3f
    while(n--)
    {
        char op[2];
        int x;
        scanf("%s%d",op,&x);
        int k = find(x);
        if(*op == 'I')
        {
            h[k] = x;
        }
        else {
            if(h[k] != null) puts("Yes");
            else puts("No");
        }
    }
    return 0;
}