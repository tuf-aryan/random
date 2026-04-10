#include<bits/stdc++.h>
using namespace std;
 int n,m;


void dfs(int i,int j,vector<vector<char>>&grid){
     if(i<0 || j>=m || j<0 || j>=n || grid[i][j] == '0') return ;
     grid[i][j] = '0';
     dfs(i-1,j,grid);
     dfs(i+1,j,grid);
     dfs(i,j-1,grid);
     dfs(i,j+1,grid);
     dfs(i+1,j+1,grid);
     dfs(i-1,j-1,grid);
     dfs(i+1,j-1,grid);
     dfs(i-1,j+1,grid);
}
int numIslands(vector<vector<char>>&grid){
    n = grid.size();
    m = grid[0].size();
    int cnt = 0;
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
          if(grid[i][j] = '1'){
            cnt++;
            dfs(i,j,grid);
          }
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>>grid(n,vector<char>(m));
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
       cin>>grid[i][j];
        }
    }
    int ans = numIslands(grid);
    cout<<ans<<endl;
    return 0;
}