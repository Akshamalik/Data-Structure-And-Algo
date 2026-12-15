#include <iostream>
#include <vector>
using namespace std;

int weightMachine(int N, vector<int>& weights, int T) {
 int total=0;
 for(int i=0;i<N;i++){
    if(weights[i]>T){
        total+=2;
    }
    else total+=1;
 }
 return total;
}

int main() {
    // Sample Input
    int N = 4;
    vector<int> weights = {1, 2, 3, 4};
    int T = 3;

    // Function Call & Output
    cout << weightMachine(N, weights, T) << endl;  // Expected Output: 5
    return 0;
}
