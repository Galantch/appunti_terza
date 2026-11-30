/*
Leggere una sequenza di numeri; al primo zero incontrato, determinare quanti numeri sono stati letti e la loro somma.
*/

#include <iostream>
using namespace std;

int main()
{
    double somma=0;
    int accumulatore=0;
    int i;
    cout << "Inserisci il primo numero " << endl;
    cin >> i;
    somma += i;
    while(i!=0){
        cout << "Inserire il numero" << endl;
        cin >> i;
        somma += i;
        accumulatore += 1;
    }
    accumulatore += 1;
    cout << "La somma è " << somma << endl;
    cout << "I numeri letti sono stati " << accumulatore;

    return 0;
}