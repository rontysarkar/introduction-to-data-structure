#include<iostream>
#include<stack>
using namespace std;

int main()
{
    int t; cin >> t;
    while (t--) {

        stack<char> st;
        string s; cin >> s;
        for (char c : s)
        {
            if (st.empty()) {
                st.push(c);
            }
            else if (c == '0') {
                if (st.top() == '1') {
                    st.pop();
                }
                else {
                    st.push(c);
                }
            }
            else if (c == '1') {
                if (st.top() == '0') {
                    st.pop();
                }
                else {
                    st.push(c);
                }
            }
        }

        if (st.empty())
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}



// 0011 > YES 
// 1010 > YES
// 1100 > YES
// 0101 > YES
// 0001 > NO
// 0111 > NO
// 0110 > YES
// 100101 > YES
// 1110010 > NO
// 0001011011 > YES