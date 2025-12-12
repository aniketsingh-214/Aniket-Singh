#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    if(!(cin>>n)) return 0;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"{";
    for(int d=1;d<=9;d++){
        int cnt=0;
        for(int x:a) if(x % d == 0) cnt++;
        cout<<d<<": "<<cnt;
        if(d<9) cout<<", ";
    }
    cout<<"}\n";
    return 0;
}
