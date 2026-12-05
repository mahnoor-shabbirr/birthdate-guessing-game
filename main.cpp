#include <iostream>
using namespace std;
void addscore(int *score, int extra)
{
    *score = *score + extra;
}
int main()
//...Birthdate guessing game...
{ 
    const int birthdate=14;
    int guess;
    const int MAX_ATTEMPTS = 5;
    char again;
    int score  = 0;
    do{
    int attempts = 0;
    while (true)
    {
    cout << "Guess my birthdate:"<<endl;
    cin >> guess;
    if(guess < 1 || guess > 31)
    {
        cout << "Try again between 1 to 31."<<endl;
        continue;
    }
    attempts++;
//...guessing birthdate loop...
    if (birthdate > guess)
    {
        cout << "Is se bada hai"<<endl;
    }
    else if(birthdate < guess)
    {
        cout << "Is se chotta hai"<<endl;
    }
    else 
    {
        cout << "Bilkul theek hai"<<endl;
        int points = MAX_ATTEMPTS - attempts + 1;
        addscore(&score,points);
        break;
    }
//...attempts check...
    if(attempts >= MAX_ATTEMPTS)
    {
        cout << "Game Over"<<"..."<<endl;
        break;
    }
    cout <<" Remaining attempts:";
    for(int i=0; i<MAX_ATTEMPTS-attempts; i++)
    {
        cout << "*";
    }
    cout << endl;
    }
    cout << "Did you continue the game?(y/n):";
    cin >> again;
}
    while(again=='y');
    cout << "Total score:"<< score <<endl;
    return 0;
}