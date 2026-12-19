#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
typedef long long LL;

const int N = 110;


vector<pair<LL,LL>> vi;
bool st[N];
int n,s;
LL ret;

void dfs(LL sum,LL tim)
{
	if(sum > ret) ret = sum;
	
	for(int i = 0;i < n;i++)
	{
		if(tim + vi[i].first > s) continue;
		if(st[i]) continue;
		
		st[i] = true;
		
		dfs(sum+vi[i].second,tim+vi[i].first);
		
		st[i] = false;

	}
}

int main()
{
	cin >> n >> s;
	for(int i = 1;i <= n;i++)
	{
		int t,v;cin >> t >> v;
		vi.emplace_back(t,v);
	}
	
	sort(vi.begin(),vi.end(),[](auto& p1,auto&  p2) {return p1.second > p2.second;});
	
	dfs(0,0);
	
	cout << ret << endl;
	
	return 0;
}
