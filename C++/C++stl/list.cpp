//doubly linked list do pointer ek front ek back,random access not possible,
#include<iostream>
#include<list>

using namespace std;

int main(){
    list<int> l;

    l.push_back(1);
    l.push_front(2);

    for(int i:l){
        cout<<i<<endl;
    }
    
}