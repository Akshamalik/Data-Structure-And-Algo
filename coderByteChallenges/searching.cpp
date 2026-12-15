#include <iostream>
#include <string>
#include <vector>
using namespace std;

void dfs(int r, int c, vector<string>& grid, vector<vector<bool>>& visited) {
  int rows = grid.size();
  int cols = grid[0].size();

  // Base cases 
  if (r < 0 || c < 0 || r >= rows || c >= cols)
    return;

  if (visited[r][c] || grid[r][c] == '1')
    return;
  visited[r][c] = true;

  // Explore neighbors
  dfs(r + 1, c, grid, visited);
  dfs(r - 1, c, grid, visited);
  dfs(r, c + 1, grid, visited);
  dfs(r, c - 1, grid, visited);
}

string SearchingChallenge(string strArr[], int arrLength) {
  vector<string> grid;
  for (int i = 0; i < arrLength; i++) {
    grid.push_back(strArr[i]);
  }

  int rows = grid.size();
  int cols = grid[0].size();

  vector<vector<bool>> visited(rows, vector<bool>(cols, false));

  int varFiltersCg = 0; 
  bool varOcg = true;  
  int varPcb = 0;      

  for (int r = 0; r < rows; r++) {
    for (int c = 0; c < cols; c++) {
      if (grid[r][c] == '0' && !visited[r][c]) {
        varFiltersCg++;  
        dfs(r, c, grid, visited);
        varPcb++;        
      }
    }
  }

  return to_string(varFiltersCg);
}

// keep this function call here
int main(void) { 
  string A[] = coderbyteInternalStdinFunction(stdin);
  int arrLength = sizeof(A) / sizeof(*A);
  cout << SearchingChallenge(A, arrLength);
  return 0;
}
