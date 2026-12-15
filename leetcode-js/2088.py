class Solution:
    def countPyramids(self, grid: list[list[int]]) -> int:
        m = len(grid)
        n = len(grid[0])

        ans = 0

        result = [[0] * n for _ in range(m)]

        # 1. Count upright pyramids
        for i in range(m - 1, -1, -1):
            for j in range(n):

                if grid[i][j] == 0:
                    result[i][j] = -1

                elif j == 0 or j == n - 1 or i == m - 1:
                    result[i][j] = 0

                else:
                    minAns = 1 + min(
                        result[i + 1][j - 1],
                        result[i + 1][j],
                        result[i + 1][j + 1]
                    )

                    result[i][j] = minAns
                    ans += minAns

        # 2. Count inverse pyramids
        for i in range(m):
            for j in range(n):

                if grid[i][j] == 0:
                    result[i][j] = -1

                elif j == 0 or j == n - 1 or i == 0:
                    result[i][j] = 0

                else:
                    minAns = 1 + min(
                        result[i - 1][j - 1],
                        result[i - 1][j],
                        result[i - 1][j + 1]
                    )

                    result[i][j] = minAns
                    ans += minAns

        return ans