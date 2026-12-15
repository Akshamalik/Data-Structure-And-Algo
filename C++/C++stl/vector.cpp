#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> v;

    vector<int> a(5,1);  //5 elements 1 se initialize hogye

    vector<int> l(a); //same as a
    cout<<"Size :"<<v.capacity();
    v.push_back(1);
    cout<<v.capacity();
    v.push_back(2);
    cout<<v.capacity();

    cout<<"Element at 2nd index"<<v.at(2);
    cout<<"Element at first"<<v.front();

    
    return 0;
}