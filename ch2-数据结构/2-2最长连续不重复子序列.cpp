#include <iostream>
using namespace std;

const int N = 100010;

int n;
int a[N],s[N]; // s[]统计当前序列某个元素出现次数

int main()
{
    cin>>n;
    for(int i=0;i<n;++i) cin>>a[i];
    int res = 0;
    for(int i=0,j=0;i<n;++i)
    {
        ++s[a[i]];
        while(s[a[i]] > 1) // 发现当前序列存在重复的元素
        {// 左指针右移，缩小序列范围，直到不重复
            --s[a[j]]; 
            ++j; 
        }
        res = max(res,i-j+1);
    }
    cout<<res<<endl;
    return 0;
}