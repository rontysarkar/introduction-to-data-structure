#include<iostream>
using namespace std;

int main()
{
    int n; cin >> n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin >> arr[i];
    }
    int pre_sum[n];
    pre_sum[0] = arr[0];
    for(int i=1;i<n;i++){
        pre_sum[i] = pre_sum[i-1] + arr[i];
    }
    int m; cin >> m;
    while(m--)
    {
        int q; cin >> q;
        int r = n-1;
        int l = 0;
        int idx = n;
        while(l <= r){
            int mid = (l+r)/2;
            if(q <= pre_sum[mid]){
                idx = mid;
                r = mid-1;
            }else{
                l = mid+1;
            }
        }
        if(idx != n){
            cout << idx + 1 << endl;
        }
        
    }
    return 0;
}