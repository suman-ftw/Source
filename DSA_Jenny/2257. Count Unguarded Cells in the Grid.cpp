#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void solve(int i, int j, vector<vector<int>> &matrix, int m, int n) {
        //Going up
        for(int l = i-1; l >= 0; l--) {
            if(matrix[l][j] == 1) break; //wall or guard 
            matrix[l][j] = -1; //visited
        }
        //Going down
        for(int l = i+1; l < m; l++) {
            if(matrix[l][j] == 1) break; //wall or guard 
            matrix[l][j] = -1; //visited
        }
        //Going left
        for(int r = j-1; r >= 0; r--) {
            if(matrix[i][r] == 1) break; //wall or guard 
            matrix[i][r] = -1; //visited
        }
        //Going right
        for(int r = j+1; r < n; r++) {
            if(matrix[i][r] == 1) break; //wall or guard 
            matrix[i][r] = -1; //visited
        }
    }
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {
        vector<vector<int>> matrix(m, vector<int>(n, 0));
        //Updating matrix with guards  
        for(const auto &guard: guards) {
            int i = guard[0], j = guard[1];
            matrix[i][j] = 1;
        }
        //Updating matrix with walls     
        for(const auto &wall: walls) {
            int i = wall[0], j = wall[1];
            matrix[i][j] = 1;
        }

        //Visiting {north, east, south or west}
        for(const auto& guard: guards) {
            int i = guard[0], j = guard[1];
            solve(i, j, matrix, m, n);
        }

        int ans = 0;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(matrix[i][j] == 0) ans++;
            }
        } 

        return ans;

    }
};

int main()
{
    Solution s;
    int m = 4, n = 6;
    vector<vector<int>> guards = {{0,0}, {1,1}, {2,3}};
    vector<vector<int>> walls = {{0,1}, {2,2}, {1,4}};
    s.countUnguarded(m, n, guards, walls);
    return 0;
}