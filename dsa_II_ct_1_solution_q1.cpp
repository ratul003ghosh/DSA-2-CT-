#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,x,k;
    cin>>n>>x;
    double res= log(x)/log(n);
    k=(int)res;
    if(res ==k) cout<<"True"<<endl;
    else cout<<"False"<<endl;

return 0;
}




