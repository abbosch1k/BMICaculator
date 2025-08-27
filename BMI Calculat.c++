#include <iostream>
using namespace std;

int main(){
    double w=70,h=1.75; // kg, meters
    double bmi=w/(h*h);
    cout<<"BMI = "<<bmi<<"\n";
    if(bmi<18.5) cout<<"Underweight";
    else if(bmi<25) cout<<"Normal";
    else if(bmi<30) cout<<"Overweight";
    else cout<<"Obese";
}
