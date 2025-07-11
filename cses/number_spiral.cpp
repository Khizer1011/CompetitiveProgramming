#include<iostream>

using namespace std;
int main()
{
    int c ;
    typedef long int li;
    cin>>c;
    while(c--){
        li x,y,r;
        cin>>x>>y;
        if(x<y){
            if (y%2==1){  // as odd col have 1st row as square

                r = y* y ;
                cout << r - x + 1 << " ";
            }
            else{
                r= ( y - 1 ) * ( y - 1 ) + 1;
                cout << r + x - 1 << " ";
            }
        }
        else{  // x >= y
            if (x % 2 == 0){  //( 4,3) as even rows  have 1st  col as squares 
                li r = x * x;
                cout << r - y + 1 << endl;
            }
            else{              //5,5 use even row to get current elemnts
                li r = (x - 1) * (x - 1) + 1;  
                cout << r + y - 1 << endl;
            }
        }

        }
        
    
    return 0;
}

