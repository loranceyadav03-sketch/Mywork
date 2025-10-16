# include <iostream>
using namespace std;
int main (){

    int a,b,c,D;
    cin>>a>>b>>c;
    D = b*b-4*a*c;

    if(D >= 0){
        cout<<"root are real";

    }
    else{
        cout<<"root are imaginary";
        

    }
   return 0; 
}