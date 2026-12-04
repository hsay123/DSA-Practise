#include <bits/stdc++.h>
using namespace std;

int main() {
    int marks ;

    cout << "Enter the Marks:" ;
    cin >> marks;

    if (marks <=25){
        cout << "F" ;

    }

    else if ( marks  >= 26 && marks <= 50){
        cout << "D" ;

    }

    else if (marks >= 51 && marks <=75){
        cout << "C" ;
    }
    

   else if (marks >= 76 && marks <= 85){
        cout << "B";

    }
    
    else if (marks >= 86 && marks <= 100){
        cout <<"A";
    }

    return 0 ;
    }




    
