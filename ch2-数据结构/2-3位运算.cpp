#include <iostream>
using namespace std;

int lowbit(int x)
{
    return x & -x;
}

int main()
{
    int n = 10;
    for(int i=3;i>=0;--i)
        cout<<(n>>i&1);
    cout<<endl;
    unsigned int x = -n;
    for(int i=31;i>=0;--i) cout<<(x >> i & 1); // 输出补码
    cout<<endl;
    int res = 0;
    while(n)
    {
        n -= lowbit(n);
        ++res;
    }
    cout<<res<<endl;
    return 0;
}