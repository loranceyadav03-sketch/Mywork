# include <iostream>
using namespace std;
 int main(){
    int age;
    char citizen;
    long long annual_income;

    cout<<"enter y citizen of india ";
    cin>>citizen;
    cout<<"enter the age of citizen";
    cin>>age;
    cout<<" enter the annual incom of a citizen";
    cin>> annual_income;


    if( citizen == 'y'|| citizen == 'Y')
    {
        if (age >=60)
    }

    if (annual_income<=200000)
    {
        cout<<" prime approvel";
    }

    else{
        cout<<"income approvel";
    }

    else
    {
        cout<<"age prrove document is missing 
        or you are not eligible";

    }
    else
    {
        cout<<"adhar not submited";

    }

    return 0;

 }