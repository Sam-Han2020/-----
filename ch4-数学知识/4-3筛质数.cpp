#include <iostream>
#include <algorithm>

const int N = 1000010;

int primes[N],cnt;
bool st[N];

void get_primes(int n)
{
    for(int i=2;i<=n;++i)
    {
        if(!st[i]) primes[cnt++] = i;
        for(int j=i+i;j<=n;j+=i) st[j] = true;
    }
}

void get_primes1(int n)
{
    for(int i=2;i<=n;++i)
    {
        if(!st[i]) primes[cnt++] = i;
        for(int j=0;primes[j]<=n/i;++j) // 从小到大枚举所有质数,直到i的最小质因子
        {
            st[primes[j]*i] = true;
            if(i % primes[j]==0) break; // 此时primes[j]一定是i的最小质因子，break
        }
    }
}