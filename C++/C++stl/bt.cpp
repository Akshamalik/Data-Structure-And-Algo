#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

int main(){
    vector<int> st;

    st.push_back(3);
    st.push_back(6);

    cout<<"Finding 6"<<binary_search(st.begin(),st.end(),6)<<endl;
    string ab="abcd";
    reverse(ab.begin(),ab.end());
    cout<<ab;

    //rotate
    rotate(st.begin(),st.end()+1,st.end());
    cout<<"after rotate";
    for(auto i:st){
        return i;
    }

    //intro sort -->quick,heap and insertion sort

    return 0;
}