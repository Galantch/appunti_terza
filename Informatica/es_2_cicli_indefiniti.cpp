/*
Leggere una sequenza di numeri. Terminare la lettura quando si incontra un numero dispari e stampare quanti numeri sono stati letti e quanti fra essi sono risultati diversi da zero.
*/
#include <iostream>
using namespace std;
int main() {
	int numeriLetti, nonZeri;
	numeriLetti = 0;
	nonZeri = 0;
	int i;
	cout << "Inserire un numero (dispari per terminare)" << endl;
    cin >> i;
    while(i % 2 == 0){
        numeriLetti++;
        if(i != 0){
            nonZeri++;
        }
        cout << "Inserire un altro numero" <<endl;
        cin >> i;
    }
    numeriLetti++;
    nonZeri++;
    cout<< "Numeri letti " << numeriLetti <<endl;
    cout << "Non Zeri "<< nonZeri;
    return 0;
}
