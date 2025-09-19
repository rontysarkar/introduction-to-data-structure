#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n,q; cin >> n >> q;
    vector<int> v(n+1);
    for(int i=1;i<=n;i++){
        cin >> v[i];
    }

    vector<long long int> pSum(n+1);
    pSum[1] = v[1];
    for(int i=2;i<=n;i++){
          pSum[i] = pSum[i-1]+v[i];
    }
  
    while(q--){
        int l,r; 
        cin >> l >> r;
        long long int RangeSum;
        if(l==1){
            RangeSum = pSum[r];
        }else{
            RangeSum = pSum[r] - pSum[l-1];
        }
        cout << RangeSum << endl;
    }
    return 0;
}