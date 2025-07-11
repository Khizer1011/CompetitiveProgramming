#include<iostream>
#include<libc.h>
#include<sys/syscall.h>
using namespace std;

// try with else if 

int main(){
    long long int x , y , n ,a;
    cin >> n;
    while (n--){
        cin >> x >> y;
        if (x==y){
            cout << (x*x) - (x-1)<<" "<<endl;
            continue;
        } 
       if(y > x){
            if(y%2==1){
                a = (y*y) - (x-1);
                cout << a <<" ";

            }
            else {
                a = (2*y)+x+1;
                cout << a <<" ";
                
            }
       }
       else {
        if (x%2==1){
            a= (x-1)*(x-1)+y;
            cout << a <<" ";
        }
        else{
            a = (x*x)-(y-1);
            cout << a <<" ";
        }
        }
        cout << endl ;
    }
    

    return 0;
}