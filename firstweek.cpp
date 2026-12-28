#include <bits/stdc++.h>
// #include <iostream>
// #include <vector>
// #include <algorithm>

using namespace std;


// int uniqueSorted(vector<int> &a){
//     if (a.empty()) return 0; // 空数组特殊处理
//     int slow=0;
//     for(int fast=1;fast<(int)a.size();++fast){
//         if(a[fast]!=a[slow]){
//             ++slow;
//             a[slow]=a[fast];
//         }
//     }
//     return slow+1;
// }

    // bool hasPairSum(const vector<int> &a, int target){
    //     int left=0;
    //     int right=(int)a.size()-1;
    //     while(left<right){
    //         if(a[left]+a[right]>target){
    //             --right;
    //         }else if(a[left]+a[right]<target){
    //             ++left;
    //         }else{
    //             return true;
    //         }
    //     }
    //     return false;
    // }

    // int removeValue(vector<int> &a,int val){
    //     int slow=0;
    //     int n = (int)a.size();
    //     for(int fast=0;fast<n;++fast){
    //         // if(a[fast]==val){
    //             // a.erase(a.begin()+fast);
    //             // ++slow;
    //         // }
    //         if(a[fast]!=val){
    //             a[slow]=a[fast];
    //             ++slow;
    //         }
    //     }
    //     return slow;
    // }


int main() {
    // string s = "listen";
    // cout << s[0] << '\n';           // l
    // cout << s.size() << '\n';       // 6
    // s.push_back('!');               // listen!
    // s.pop_back();                   // 恢复 listen
    // cout << s.substr(1, 3) << '\n'; // ist
    // string t = s + "abc";           // 拼接
    // sort(s.begin(), s.end());       // 字符排序：eilnst
    // reverse(s.begin(), s.end());    // 反转
    // cout << s << '\n';               // tsnlie
    // vector<pair<string, int>> v = {{"Bob", 85}, {"Alice", 90}};
    // sort(v.begin(), v.end(), [](const auto &x, const auto &y) {
    //     return x.second > y.second; // 按分数降序
    // });
    // cout << v[0].first << ' ' << v[0].second << '\n';
    // map<string,int> m= {};
    // int a=1;
    // int *p=&a;
    // cout << &a <<endl;
    // cout << p <<endl;
    // cout << *p <<endl;
    // int a = 1;
    // int &r = a;        // 引用
    // int *p = &a;       // 取地址
    // // int *q = &r;       // 取地址（r 就是 a，&r 就是 &a）
    // r=2;
    // cout <<a<<endl;   //2
    // vector<int> a={1,2,3,1,2};
    // sort(a.begin(),a.end());
    // // unique(a.begin(),a.end());  //单独用不行
    // a.erase(unique(a.begin(), a.end()), a.end());
    // for(int x:a){
    //     cout << x << '\n';
    // };

    // int n=0;
    // cin>>n;
    // vector<int> a(n);
    // unordered_map<int,int> m(n);
    // for(int &x : a){
    //     cin>>x;
    // }
    // vector<int> l(n);
    // l = a;
    // sort(l.begin(),l.end());
    // l.erase(unique(l.begin(),l.end()),l.end());
    // for(const auto &x:l){
    //     if(!m.count(x)){
    //         m[x];
    //     }
    // }

    // for(const auto &x:a){
    //     if(m.count(x)){
    //         ++m[x];
    //     }
    // }
    // for(int &x:l){
    //     cout<<x<<':'<<m[x]<<'\n';
    // }

    // int n=0;
    // cin>>n;
    // unordered_set<int> s;
    // bool flag=true;
    // for(int i=0;i<n;++i){
    //     int x=0;
    //     cin>>x;
    //     if(!s.count(x)){
    //         s.insert(x);
    //     }else{
    //         flag=false;
    //     }
    // }
    // if(flag){
    //     cout<<"NO"<<'\n';
    // }else{
    //     cout<<"YES"<<'\n';
    // }

    // int n=0;
    // cin>>n;
    // vector<pair<string,int>> p(n);
    // for(auto &x:p){
    //     cin>>x.first>>x.second;
    // }
    // sort(p.begin(),p.end(),[](const auto &a ,const auto &b){
    //     if (a.second != b.second)
    //     {
    //         return a.second > b.second; // 分数不同：从高到低
    //     }
    //     return a.first < b.first;       // 分数相同：姓名升序
    // });

    // for(auto &x:p){
    //     cout<<x.first<<'\n';
    // }

    // int n=0;
    // cin>>n;
    // vector<int> p(n);
    // for(int &x:p){
    //     cin>>x;
    // }
    // sort(p.begin(),p.end(),[](int &x,int &y){
    //     return x>y;
    // });
    //greater<int>();
    // for(int &x:p){
    //     cout<<x<<' ';
    // }
    // cout<<'\n';
    // sort(p.begin(),p.end());
    // p.erase(unique(p.begin(),p.end()),p.end());
    // for(int &x:p){
    //     cout<<x<<' ';
    // }

    // int Target=0,n=0;
    // cin>>n;
    // vector<int> l(n);
    // for(auto &x:l){
    //     cin>>x;
    // }
    // sort(l.begin(),l.end());
    // cin>>Target;

    // hasPairSum(l,Target);
    // //cout << (hasPairSum(l, Target) ? "true" : "false") << '\n';

    // int n=0;
    // cin>>n;
    // vector<int> a(n);
    // for(int &x:a){
    //     cin>>x;
    // }
    // int next1 = uniqueSorted(a);
    // cout<<next1<<'\n';
    // for(int i=0;i<next1;++i){
    //     cout<<a[i]<<' ';
    // }

    // int T=0;
    // cin>>T;
    // while(T--){
    //     int n=0;
    //     cin>>n;
    //     unordered_set<int> s(n);
    //     int sum=0;
    //     for(int i=0;i<n;++i){
    //         int x=0;
    //         cin>>x;
    //         sum+=x;
    //         if(!s.count(x)){
    //             s.insert(x);
    //         }
    //     }
    //     //if (s.insert(x).second) { /* 插入成功，说明是新元素 */ }
    //     // for (int i = 0; i < n; ++i) {
    //     //     int x = 0;
    //     //     cin >> x;
    //     //     sum += x;
    //     //     s.insert(x); // 已存在则自动忽略，无需 count
    //     // }
    //     // cout << sum << ' ' << (int)s.size() << '\n';
    //     cout<<sum<<' '<<(int)s.size()<<'\n';
    // }

    return 0;
}