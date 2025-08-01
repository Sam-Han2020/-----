#include <iostream> 
using namespace std;

const int M = 1010;

int N,V;
int v[M],w[M],f[M];

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin>>N>>V;
    for(int i=1;i<=N;++i)
    {
        cin>>v[i]>>w[i];
    }
    for(int i=1;i<=N;++i)
        for(int j=V;j>=v[i];--j)
        {
            f[j] = max(f[j],f[j-v[i]]+w[i]);
        }
    cout<<f[V]<<endl;
    return 0;
}