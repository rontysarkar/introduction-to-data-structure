#include<iostream>
#include<stack>
using namespace std;

int main()
{
    int t; cin >> t;
    while (t--)
    {
        stack<char> st;
        string s; cin >> s;
        for (char c : s) {
            if (st.empty()) {
                st.push(c);
                if (c == '1')
                    break;
            }
            else if (c == '1') {
                if (st.top() == '0') {
                    st.pop();
                }
                else {
                    break;
                }
            }
            else {
                st.push(c);
            }
        }

        if (st.empty())
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}