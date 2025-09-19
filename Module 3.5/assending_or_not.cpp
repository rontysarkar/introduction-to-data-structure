#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    int n; cin >> n;
    vector<int> v(n);
    for(int i=0;i<n;i++)
    {
        cin >> v[i];
    }
    vector<int> v2 = v;
    sort(v.begin(),v.end());
    if(v == v2){
        cout << "hello";
    }else{
        cout << "no";
    }
    
    // for(int i = 0;i<n;i++){
    //     cout << v2[i] << " ";
    // }
    return 0;
}