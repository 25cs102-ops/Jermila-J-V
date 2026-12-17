#include <bits/stdc++.h>
using namespace std;
const int diff[9]={-1,1,0,-1,-1,0,1,1,-1};
int main(){
	int R,C;
	cin>>R>>C;
	vector<string>grid(R);
	for(int r=0;r<R;r++){
	  cin>>grid[r];
	}
	
	vector<vector<bool>> visited(R,vector<bool>(C,false));
	queue<tuple<int,int,int>> q;
	bool found =false;
	
	for(int r=0;r<R;r++){
		for(int c=0;c<C;c++){
			if(grid[r][c]=='R'){
				visited[r][c]=true;
			q.push(make_tuple(r,c,0));
			}
		}
	}
	while(!q.empty()){
		auto[row,col,steps]=q.front();
		q.pop();
		for(int i=0;i<8;i++){
			int ar=row+diff[i];
			int ac=col+diff[i+1];
			if(ar>=0&&ar<R&&ac>=0&&ac<C&&!visited[ar][ac]){
				if(grid[ar][ac]=='0'){
					visited[ar][ac]=true;
					q.push(make_tuple(ar,ac,steps+1));
				}
				else if(grid[ar][ac]=='C'){
					found = true;
					cout<<"YES"<<endl;
					cout<<steps+1<<endl;
					break;
				}
			}
			
		}
		if(found)
		break;
	}
	if(!found){
		cout<<"NO";
	}
	
}
