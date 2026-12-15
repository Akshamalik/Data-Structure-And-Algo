//removal and insertion as both ends,dynamuc and random access using at operation 

#include<iostream>
#include<deque>

using namespace std;

int main(){
    deque<int> d;

    d.push_back(1);
    d.push_front(3);

    for(int i:d){
        cout<<i<<" ";
    }

    //d.pop_front()

    cout<<"first index element"<<d.at(1)<<endl;
    cout<<"front "<<d.front();
    cout<<"last "<<d.back();

    cout<<"before erase"<<d.size();
    d.erase(d.begin(),d.begin()+1);
    cout<<"after erase"<<d.size();

    for(int i:d){
        cout<<i<<endl;
    }
    return 0;
}