class Solution {
  public:
  
    vector<string> result;
    void solve(int i, int j , vector<vector<int>>& maze, string& temp){
        int n = maze.size();
        
        if(i<0|| i>=n|| j<0||j>=n|| maze[i][j]==0) return;
        if(i==n-1 && j==n-1){
            result.push_back(temp);
            return;
        }
        
        
        maze[i][j]=0;
        temp.push_back('L');
        solve(i, j-1 , maze, temp);
        temp.pop_back();
        
        
        temp.push_back('R');
        solve(i,j+1,maze, temp);
        temp.pop_back();
        
        temp.push_back('D');
        solve(i+1, j, maze, temp);
        temp.pop_back();
        
        temp.push_back('U');
        solve(i-1, j, maze, temp);
        temp.pop_back();
        
        maze[i][j] = 1;
        
    }
  
    vector<string> ratInMaze(vector<vector<int>>& maze) {

            result.clear();

            int n = maze.size();

            if(n == 0 || maze[0][0] == 0)
                return result;

            string path = "";

            solve(0, 0, maze, path);

            sort(result.begin(), result.end());

            return result;
        }
};