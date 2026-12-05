#include <bits/stdc++.h>
using namespace std;
int main()
{
    int W,M;
    cin >> W >> M;
    if(W>100 && M>=500)
        cout << "Fruits" << endl;
    else if( W>100 && M<500)
        cout << "Salad" << endl;
    else if(W<=100 && M>=500)
        cout << "Biriyani" << endl;
    else if(W<=100 && M<500)
        cout << "Khichuri" << endl;
    
    return 0;
}