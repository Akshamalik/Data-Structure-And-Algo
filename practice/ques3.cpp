#include <bits/stdc++.h>
using namespace std;

string getSmallestNumber(string tickets, int k) {
  int n=tickets.size();
  stack<char> st;

  for(char dig:tickets){
    if(st.top()>dig && !st.empty()){
        st.pop();
        k--;
    }
    st.push(dig);
  }

  //stack is not empty end se nikalo
  while(!st.empty() && k>0){
    st.pop();
    k--;
  }

  string res="";
  while(!st.empty()){
    res+=st.top();
    st.pop();
  }

  reverse(begin(res),end(res));

  //remove leading zeros
  int i=0;
  while(i<res.size() && res[i]==0) i++;
  res=res.substr(i);

  return res.empty()? "0":res;
}

int main() {
    string tickets;
    int k;
    cin >> tickets;
    cin >> k;
    cout << getSmallestNumber(tickets, k) << endl;
    return 0;
}
