#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    if(!(cin>>n)) return 0;
    for(int i=0;i<n;i++){
        if(i) cout<<", ";
        cout<<(2*i+1);
    }
    cout<<"\n";
    return 0;
}
