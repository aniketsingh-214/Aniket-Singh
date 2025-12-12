#include <bits/stdc++.h>
using namespace std;
class Calculator{
public:
    double a,b;
    string op;
    double compute(){
        if(op=="+") return a+b;
        if(op=="-") return a-b;
        if(op=="*") return a*b;
        if(op=="/") return a/b;
        return 0;
    }
};
int main(){
    Calculator c;
    if(!(cin>>c.a>>c.b>>c.op)) return 0;
    cout<<c.compute()<<"\n";
    return 0;
}
