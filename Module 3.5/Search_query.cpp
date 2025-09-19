#include<iostream>
using namespace std;
int main()
{
    int n,q; cin >> n >> q;
    int a[n];
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    while(q--){
        int val; cin >> val;
        int flag = 0;
        for(int i=0;i<n;i++){
            if(a[i] == val){
                flag = 1;
                break;
            }
        }
        if(flag){
            cout << "YES"<< endl;
        }else{
            cout << "NO" << endl;
        }
    }
    return 0;
}