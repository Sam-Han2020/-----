// 787
#include <iostream>
using namespace std;

const int N = 100010;

int n;
int q[N];
int tmp[N];

void merge_sort(int q[],int l,int r)
{
    if(l>=r) return; // 递归退出条件很重要！！！
    int mid = l+r >> 1;
    merge_sort(q,l,mid);
    merge_sort(q,mid+1,r);
    int k=0,i=l,j=mid+1;
    while(i<=mid && j<=r)
    {
        if(q[i]<=q[j]) tmp[k++] = q[i++];
        else tmp[k++] = q[j++];
    }
    while(i<=mid) tmp[k++] = q[i++];
    while(j<=r) tmp[k++] = q[j++];
    for(i = l,j = 0;i<=r;++i,++j) q[i] = tmp[j]; // 写回
}

int main()
{
    cin.tie(0),cout.tie(0);
    ios::sync_with_stdio(false);
    cin>>n;
    for(int i=0;i<n;++i) cin>>q[i];
    merge_sort(q,0,n-1);
    for(int i=0;i<n;++i) cout<<q[i]<<" ";
    return 0;
}