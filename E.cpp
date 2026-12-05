#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N,c=0;
    long long sum=0;
    cin >> N;
    vector<int> A(N);
    for(int i=0 ; i<N ; i++){
        cin >> A[i];
    }
    for(int i=0 ; i<N-2 ; i++){
        for(int j=i+2 ; j<N ; j++){
            for(int k=i+1 ; k<j ; k++){
                sum = sum+A[k];
            }
            if(sum==A[i]*A[j]){
                c++;
            }
            sum=0;
        }
    }
    cout << c;
    
    return 0;
}