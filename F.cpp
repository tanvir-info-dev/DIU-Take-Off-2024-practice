#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;   
    set<int> u;
    cin >> s;
    for(int i=0 ; i<s.size() ; i++){
        u.insert(s[i]);
    }
    int len1=s.size();
    int len2=u.size();
    int x=len1,y=len2;
    for(int i=1 ; len1-i>0 ; i++){
        x=x*(len1-i);
    }
    for(int i=1 ; len2-i>0 ; i++){
        y=y*(len2-i);
    }
    if(x!=y)
    cout << x/y;
    else
    cout << x;
    
    return 0;
}