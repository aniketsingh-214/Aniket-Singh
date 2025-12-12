#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    if(!(cin>>n)) return 0;
    int count = (n%2==0)? n-1 : n;
    for(int i=0;i<count;i++){
        if(i) cout<<", ";
        cout<<(2*i+1);
    }
    cout<<"\n";
    return 0;
}
