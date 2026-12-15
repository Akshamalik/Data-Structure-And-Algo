#include <iostream>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;

string ArrayChallenge(string strArr[], int arrLength) {
  unordered_map<int, int> parentChild; 
  unordered_map<int, int> childCnt;
  unordered_set<int> totalNodes;
  unordered_set<int> childNodes;

  bool result = true;        
  int rootVar = 0;      

  for (int i = 0; i < arrLength; i++) {
    string s = strArr[i];
    int commaPosition = s.find(',');
    int child = stoi(s.substr(1, commaPosition - 1));
    int parent = stoi(s.substr(commaPosition + 1, s.length() - commaPosition - 2));

    totalNodes.insert(child);
    totalNodes.insert(parent);
    childNodes.insert(child);
    if (parentChild.count(child)) {
      result = false;
      break;
    }
    parentChild[child] = parent;
    childCnt[parent]++;
    if (childCnt[parent] > 2) {
      result = false;
      break;
    }
  }
  if (!result) return "false";
  for (int node : totalNodes) {
    if (!childNodes.count(node)) {
      rootVar++;
    }
  }
  if (rootVar != 1) return "false";
  return "true";
}


// keep this function call here
int main(void) { 
   
  string A[] = coderbyteInternalStdinFunction(stdin);
  int arrLength = sizeof(A) / sizeof(*A);
  cout << ArrayChallenge(A, arrLength);
  return 0;
    
}