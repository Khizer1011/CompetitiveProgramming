#include<iostream>
#include<algorithm>
#include<vector>


using namespace std;
int main(){
  
    int n , m , k ,a;
    vector <int> ns,ms ;
    cin  >> n >> m >> k;

    for (int i = 0; i < n; i++){

        cin>>a;
        ns.push_back(a);
    }


    for (int i = 0; i < m; i++){

        cin>>a;
        ms.push_back(a);
    }
    sort(ns.begin(),ns.end()); 
    sort(ms.begin(),ms.end()); cout << endl << endl << endl << endl;

    for (int i : ns) cout << i <<" "; cout << endl;
    for (int i : ms) cout << i <<" "; cout << endl;



   /*  a = 0 ; 
    for (int  i = 0  ; i < n ; i++){
        for (int j = 0 ; j < m ; j++ ){
            if ( ms[i] >= (ns[j]-k) || ms[i] <= (ns[j]+k)) {
                ms[j]=-214748364;
                a++;
            }
        }
    }

    cout << a; */
    return 0;
    


}