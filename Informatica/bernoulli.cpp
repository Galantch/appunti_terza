/*
    Dato un valore numerico costante k (non necessariamente intero),
    l'n-esimo numero di Bernoulli è dato dalla somma dei primi n numeri
    interi relativi alla potenza k; per esempio per n = 5:
        1^k + 2^k + 3^k + 4^k + 5^k
    Progettare un algoritmo che determini, a partire dai valori della
    costante k e del numero n, il numero di Bernoulli relativo.
*/

#include <iostream>
#include <cmath>

using namespace std;

int main(){
    double k;
    int n;
    double accumulatore, bernoulli;
    cout << "Quanto vale la costante k?" << endl;
    cin >> k;
    cout << "Quanti numeri di Bernoulli vuoi?" << endl;
    cin >> n;
    bernoulli = 0;
    accumulatore = 0;
    for(int i=1; i<=n; i++){
        accumulatore = pow(i, k);
        bernoulli += accumulatore;
    }
    cout << "Il numero di Bernoulli relativo e' "<< bernoulli;
    return 0;
}
