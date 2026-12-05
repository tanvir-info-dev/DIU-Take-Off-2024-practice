#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x,temp;
    while(cin >> x){
        temp=x;
        if(x<60){
            cout << "Not Eligible" << endl;
            break;
        }
    }
    if(temp>=60)
        cout << "Eligible" << endl;
    
    return 0;
}