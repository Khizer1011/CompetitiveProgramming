#include<iostream>
using namespace std;
int main()
{
    int n = 0 , x= 0;
    cin >> n;
    string s ;
    while (n!=0){
        cin >> s ;
        if (s=="X++" || s=="++X") x++;
        if (s=="X--" || s=="--X") x--;
        n--;
        
    }
    cout << x;
    return 0;
}