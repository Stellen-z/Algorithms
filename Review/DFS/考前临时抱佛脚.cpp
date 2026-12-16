#include <iostream>
#include <vector>

using namespace std;

const int N = 30;

int s1,s2,s3,s4;
int v1[N],v2[N],v3[N],v4[N];
int sum,ret;

void dfs(int fg)
{
	
}

int main()
{
	cin >> s1 >> s2 >> s3 >> s4;
	for(int i = 1;i <= s1;i++) cin >> v1[i];	
	for(int i = 1;i <= s2;i++) cin >> v2[i];
	for(int i = 1;i <= s3;i++) cin >> v3[i];
	for(int i = 1;i <= s4;i++) cin >> v4[i];
	
	dfs(1);
	
	return 0;
}
