 a = 0 ; 
    for (int  i = 0  ; i < n ; i++){
        for (int j = 0 ; j < m ; j++ ){
            if ( ms[i] >= (ns[j]-k) || ms[i] <= (ns[j]+k)) {
                ms[j]=-214748364;
                a++;
            }
        }
    }

    cout << a;