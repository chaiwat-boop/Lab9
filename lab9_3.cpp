#include <iostream>
using namespace std;

int main(){
     long long int age, height, bounty;
    string Your_character;

    cout << "Enter your age: ";
    cin >> age;
    if(age <= 25){
        cout << "Enter your height: ";
        cin >> height;
        if(height < 100) Your_character = "Chopper";
        else if(height < 180) Your_character = "Usopp";
        else if(height >= 180) {
            cout << "Enter your bounty: ";
            cin >> bounty;
            if(bounty <= 1100000000) Your_character = "Sanji";
            else Your_character = "Zoro";
        }
    }else if(age <=60){
        cout << "Enter your bounty: ";
        cin >> bounty;
        if(bounty <= 500000000) Your_character = "Franky";
        else Your_character = "Jinbe";
    }else Your_character = "Brook";
 cout << "Your character = " << Your_character;

    return 0;
}
