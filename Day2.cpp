#include <bits/stdc++.h>
using namespace std;

int main() {
    int age ;
    
    cout << "Enter Your Age:" ;
    cin >> age ;

    if (age < 18 ) {

        cout << "Not eligiable " << endl ;
     }

 else if (age <= 57){
    cout << "You are eligibale for the job" ;

    if (age >= 55) {
        cout << ",but retierment is soon" ;
    }

}
       else {
        cout << "retirement time ";
       }

    return 0 ;
    }




    
