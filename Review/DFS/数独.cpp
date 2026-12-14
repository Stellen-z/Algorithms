#include <iostream>
#include <vector>

using namespace std;

const int N = 15;

int n;
vector<int> path;

int a[N][N];

bool row[N][N];
bool col[N][N];

bool dfs(int x,int y)
{
	if(x == n && y == n)
	{
		for(int i = 1;i <= n;i++)
		{
			for(int j = 1;j <= n;j++)
			{
				cout << a[i][j] << " ";
			}
			cout << endl;
		}	
		return true;
	}
	
	
	for(int i = 1;i <= n;i++)
	{
		int key = a[x][y];
		if(key)
		{
			row[x][key] = col[y][key] = true; 
			continue;
		}
		
		if(x < 1 || x > n || y < 1 || y > n) continue;
		if(row[x][i] || col[y][i]) continue;
		
		a[x][y] = i;
		row[x][i] = col[y][i] = true;
		
		if(dfs(x,y+1) || dfs(x,y-1) || dfs(x+1,y) || dfs(x+1,y-1)) return true;
	
		a[x][y] = 0;
		row[x][i] = col[y][i] = false;
	}
	
	return false;
}

int main()
{
	n = 9;
	
	for(int i = 1;i <= n;i++)
		for(int j = 1;j <= n;j++)
			cin >> a[i][j];
	
	dfs(1,1);
	

	return 0;
}
