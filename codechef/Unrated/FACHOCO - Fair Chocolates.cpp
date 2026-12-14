#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int A,B,C;
cin>>A>>B>>C;
vector<int>q;
q.push_back(A);
q.push_back(B);
q.push_back(C);
sort(q.begin(),q.end());
if(q[0]+q[1]==q[2])
cout<<"YES";
else
cout<<"NO";


}
