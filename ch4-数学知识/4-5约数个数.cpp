#include <iostream>
#include <algorithm>
#include <cstring>
#include <unordered_map>

using namespace std;

typedef long long LL;

const int mod = 1e9 + 7;

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    int n;
    cin >> n;
    unordered_map<int,int> primes; // 约数及其次数的映射
    while(n--)
    {
        int x;
        cin>>x;
        for(int i=2;i<=x/i;++i)
            while(x % i == 0)
            {
                x /= i;
                ++primes[i];
            }
        if(x>1) ++primes[x];
    }
    LL res = 1;
    for(auto prime:primes) res = res * (prime.second+1) % mod;
    cout<<res<<endl;
    return 0;
}