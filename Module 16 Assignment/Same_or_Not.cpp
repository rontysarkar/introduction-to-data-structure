#include<iostream>
#include<stack>
#include<queue>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    stack<int> st;
    queue<int> qu;
    for(int i=0;i<n;i++){
        int val;
        cin >> val;
        st.push(val);
    }

    for(int i=0;i<m;i++){
        int val;
        cin >> val;
        qu.push(val);
    }

    int isSame = 1;

    while(!st.empty() && !qu.empty())
    {
        if(st.top() != qu.front()){
            isSame = 0;
            break;
        }else{
            st.pop();
            qu.pop();
        }
    }

    if(st.empty() && qu.empty() && isSame == 1){
        cout << "YES";
    }else{
        cout << "NO";
    }

    
    return 0;
}