#include <iostream>
#include <cstdlib>
using namespace std;
int main(){
      char playAgain ;
     

    do{

     int randomNumber =rand() % 100 +1;
     int a;
     int attempts =1;
     
     
    cout <<"enter a number: " << endl;
    cin >> a ;
    while( a!=randomNumber){
        if( a> randomNumber){
           cout << "too high!"<< endl; 
        }
    else {
        cout << "too low!" << endl;
    }
    cout << "try again:";
    cin >> a;
    attempts++;
}
cout << "correct!"<< endl;
cout<<"you guessed it in" << attempts <<  "attempts!" << endl;
cout << "do you want to play again?(y/n):";
    
cin >> playAgain;
} while ( playAgain == 'y');
cout << "thanks for playing!"<< endl;
    
  




    return 0;
}