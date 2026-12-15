#include<bits/stdc++.h>
using namespace std;
int longestValidParentheses(string s){
    stack<int>st;
    int n=s.length();
    st.push(-1);
    int maxx=0;
    for(int i=0;i<n;i++){
        if(s[i]=='('){
            st.push(i);
        }
        else{
            st.pop();
            if(st.empty()){
                st.push(i);
            }
            else{
                maxx=max(maxx,i-st.top());
            }
        }
    }
    return maxx;
}
int main(){
    string s;
    cin>>s;
    cout<<longestValidParentheses(s)<<endl;
    return 0;
}
