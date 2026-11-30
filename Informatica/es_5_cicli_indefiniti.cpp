/*
    Leggere una sequenza di numeri finché non viene superato il numero N. Determinare la somma dei multipli di un numero A.
*/
#include <iostream>
using namespace std;
int main(){
    int N, A, sommaA, i;
    sommaA=0;
    cout << "Quale numero non deve essere superato? " << endl;
    cin >> N;
    cout << "Di che numero vuoi la somma dei multipli?" << endl;
    cin >> A;
    cout << "Inserire il primo numero" << endl;
    cin >> i;
    while(i<=N){
        if(i % A == 0){
            sommaA += i;
        }
        cout << "Inserire un altro numero" << endl;
        cin >> i;
    }
    cout << "Numero non valido - fuori intervallo" << endl;
    cout << "La somma dei multipli di " << A << " nell'intervallo selezionato inseriti e' " << sommaA;
    return 0;
}
