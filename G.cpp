#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,k;
    cin >> n >> k;
    long long int a[n],mx,min;
    for(int i=1 ; i<=n ; i++){
        cin >> a[i];
    }
    mx=a[k];
    min=a[k];
    for(int i=k ; i<=n ; i++){
        if(a[i]>=mx){
            cout << a[i] << " ";
        }
        if(a[i]>=mx){
            mx=a[i];
        }
    }
    cout << endl;
    for(int i=k ; i>=1 ; i--){
        if(a[i]<=min){
            cout << a[i] << " ";
        }
        if(a[i]<=min){
            min=a[i];
        }
    }
    
    return 0;
}