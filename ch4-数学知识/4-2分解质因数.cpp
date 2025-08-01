#include <iostream>
#include <algorithm>

using namespace std;

void divide(int n)
{
    for(int i=2;i<=n/i;++i)
        if(n%i==0) // i 一定是质数，因为质因子已经除干净了
        {
            int s = 0;
            while(n%i==0)
            {
                n /= i;
                ++s;
            }
            cout<<i<<" "<<s<<"\n";
        }
    if(n>1) cout<<n<<" "<<1<<"\n";
    cout<<"\n";
}