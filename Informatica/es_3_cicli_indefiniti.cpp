/*
    Leggere una sequenza di numeri interi. Terminare la lettura quando si incontra un valore pari a 9999. Determinare quanti sono stati i valori pari e i valori dispari.
*/
#include <iostream>
using namespace std;
int main(){
    int numeriPari, numeriDispari;
    numeriPari = 0;
    numeriDispari = 0;
    int i;
    cout << "Inserire un numero intero" << endl;
    cin >> i;
    while(i != 9999){
        if(i % 2 == 0){
            numeriPari++;
        }
        else{
            numeriDispari++;
        }
        cout << "Inserisci un altro numero" << endl;
        cin >> i;
    }
    numeriDispari++;
    cout << "Numeri pari " << numeriPari <<endl;
    cout << "Numeri dispari "<< numeriDispari;
    return 0;
}
