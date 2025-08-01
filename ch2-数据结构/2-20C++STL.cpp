/*
vector，变长数组，倍增的思想
    size() 返回元素个数
    empty() 返回是否位空
    clear() 清空
    front()/back() 返回vector第一个/最后一个元素
    begin()/end() 返回vector第0个/最后一个后面的一个元素
    []随机存取
    支持比较运算(按照字典序)
pair<E1,E2>
    first第一个元素
    second第二个元素
    支持比较运算(按照字典序)
string，字符串，substr(),c_str()
    size()
    empty()
    clear()
queue，
    push(),队尾插入
    front(),返回队头元素
    pop(),弹出队头元素
    size()
    empty()
    没有clear，需要使用q = queue<int>()清空
priority_queue,优先队列
    push(),插入一个元素
    top(),返回堆顶元素
    pop(),弹出堆顶元素
    小根堆：一是直接插入负数，二是priority_queue<int,vector<int>,greater<int>> heap;
stack，栈，
    push(),栈顶插入
    top(),获取栈顶
    pop(),弹出栈顶
deque，双端队列
    加强版vector
    size()
    empty()
    clear()
    front()
    back()
    push_back()/pop_back()
    push_front()/pop_front()
    []随机存取
    速度慢不常用
set,mutiset,map,mutimap，基于平衡二叉树(红黑树)，动态维护有序序列
    size()
    empty()
    clear()
    begin()/end() ++,--，返回有序序列的前驱和后继
    set/mutiset
        insert() 插入一个数
        find() 查找一个数
        count() 返回某个数的个数
        erase()
            (1)输入是一个数x，则删除所有x，O(k+logn)
            (2)输入一个迭代器，只删除这个迭代器
        lower_bound()/upper_bound()
            lower_bound(x)返回大于等于x最小的数
            upper_bound(x)返回大于x最小的数
    map/mutimap
        insert() 插入的数是一个pair
        erase() 输入的参数是pair或者迭代器
        find()
        [] 时间复杂度是O(logn)
        lower_bound()/upper_bound()
unordered_set,unordered_map,unordered_mutiset,unordered_mutismap，基于哈希表
    和上面类似，增删改查的时间复杂度是O(1)
    不支持lower_bound()/upper_bound()，以及迭代器++,--
bitset，压位
    bitset<10000> s;
    ~,&,|,^
    >>,<<
    ==,!=
    []
    count()返回有多少个1
    any()判断是否至少有一个1
    none()判断是否全为0
    set()把所有位置为1
    set(k,v)将第k位变成v
    reset()把所有位变成0
    flip()等价于~
    flip(k)把第k位取反
*/

#include <iostream>
#include <algorithm>
#include <cstring>
#include <cstdio>
#include <vector>

using namespace std;

int main()
{
    vector<int> a(10,3);
    // for(auto x:a) cout<<x<<endl;
    vector<int> arr[10];
    a.size(); // O(1)
    a.empty();
    return 0;
}
