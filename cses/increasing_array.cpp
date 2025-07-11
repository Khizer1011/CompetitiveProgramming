#include<iostream>
using namespace std;
int main()
{
     long long int n,a;
    cin>>n;

    long long int arr[n];
    for (int i = 0; i < n ; i++){
        cin>>arr[i];
    }
    if (n==1){
        cout<<0; 
        return 0;
    }
    a=0;

    for (int i = 1; i < n ; i++){
        if (arr[i]<arr[i-1]){
             a+=(arr[i-1]-arr[i]);

            arr[i]=arr[i-1];
           

        }
    }
    cout << a <<endl; 
   

    return 0;
}