#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

string StringChallenge(string str) {
  int n = str.length();
  int countUnique = 0;   
  bool indexCnt = false;   

  for (int i = 0; i < n; i++) {
    for (int j = i + 1; j < n; j++) {

      if (str[i] == str[j]) {
        indexCnt = true;
        unordered_set<char> uniqueChars;

        for (int k = i + 1; k < j; k++) {
          uniqueChars.insert(str[k]);
        }

        int currentCount = uniqueChars.size();
        countUnique = max(countUnique, currentCount);
      }
    }
  }

  if (!indexCnt) {
    return "0";
  }

  return to_string(countUnique);
}

// keep this function call here
int main(void) { 
  cout << StringChallenge(coderbyteInternalStdinFunction(stdin));
  return 0;
}
