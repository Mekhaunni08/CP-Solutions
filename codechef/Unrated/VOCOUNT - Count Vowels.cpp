#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int N;
	cin>>N;
string s;
cin>>s;
int count=0;
for(int i=0;i<s.size();i++)
{
switch(s[i])
{
    case 'a':
    case  'e':
    case 'i':
    case 'o':
    case 'u':
    count ++;
}
}
cout<<count;
}
