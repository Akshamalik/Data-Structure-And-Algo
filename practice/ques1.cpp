#include<bits/stdc++.h>
using namespace std;

int Need_Money(int n,vector<int> earnMoney,vector<int> costMoney){
    int need=0;
    int savedUntil=0;

    for(int i=0;i<n;i++){
        if(earnMoney[i]<costMoney[i]){
           int money=costMoney[i]-earnMoney[i];
           if(savedUntil>=money){
            savedUntil-=money; //savedUntil will be used all alone no need money
           }
           else{
            need-=(money-savedUntil);
            savedUntil=0;
           }
        }
        else{
            savedUntil+=(earnMoney[i]-costMoney[i]);
        }
    }
    return need;
}

int main() {
    int n;
    cin >> n;
    vector<int> earnMoney(n), costMoney(n);
    
    for (int i = 0; i < n; i++) cin >> earnMoney[i];
    for (int i = 0; i < n; i++) cin >> costMoney[i];

    cout << Need_Money(n, earnMoney, costMoney) << endl;
    return 0;
}