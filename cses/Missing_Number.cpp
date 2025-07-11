#include<iostream>
using namespace std;
int main()
{
    long int n;
   
    cin >> n; 
    long long int arr[n-1],sum1=0,sum2=0;
    
    sum2=n*(n+1)/2;
    
    for (int i = 0 ; i < n-1 ; i++){
        cin >> arr[i];
        sum1+=arr[i];
    }
    cout<< sum2-sum1;

    
    
    return 0;
}