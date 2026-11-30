/*
    Leggere e sommare una quantità indefinita di numeri reali finché‚ la loro somma diventa uguale a zero.
*/
#include <iostream>
using namespace std;
int main(){
    double somma;
    double i;
    cout << "Inserire il primo numero "<< endl;
    cin >> somma;
    while(somma != 0){
        cout << "Inserire un altro numero" << endl;
        cin >> i;
        somma += i;
    }
    cout << "La somma ha raggiunto 0.";
}
