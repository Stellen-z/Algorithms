#include <iostream>
#include <vector>

using namespace std;

const int N = 15;

int n;
vector<int> path;

int a[N][N];

bool row[N][N];
bool col[N][N];
bool fz[N][N][N];


bool dfs(int x,int y)
{	
	// 当前行已填满
	if(y == n + 1)
	{
		++x;
		y = 1;
		
		if(x == n + 1) return true;
	}
	
	
	if(a[x][y]) return dfs(x,y+1);
	
	
	for(int i = 1;i <= n;i++)
	{
		if(row[x][i] || col[y][i]) continue;
		if(fz[(x-1)/3][(y-1)/3][i]) continue;
		
		a[x][y] = i;
		row[x][i] = col[y][i] = true;
		fz[(x-1)/3][(y-1)/3][i] = true;
		
		if(dfs(x,y+1)) return true;
		
		a[x][y] = 0;
		row[x][i] = col[y][i] = false;
		fz[(x-1)/3][(y-1)/3][i] = false;	
	}
	
	return false;
}

int main()
{
	n = 9;
	
	for(int i = 1;i <= n;i++)
	{
		for(int j = 1;j <= n;j++)
		{
			cin >> a[i][j];
			int x = a[i][j];		
			if(x)
			{
				row[i][x] = col[j][x] = fz[(i-1)/3][(j-1)/3][x] = true;
			}
		}
	}
	
	dfs(1,1);
	
	for(int i = 1;i <= n;i++)
	{
		for(int j = 1;j <= n;j++)
		{
			cout << a[i][j] << " ";
		}
		cout << endl;
	}

	return 0;
}
