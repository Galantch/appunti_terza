/*
    La media geometrica di n numeri x_1, x_2, ...,
    x_n è data dalla formula:
        (x_1 * x_2 * ... * x_n)^(1/n)
    Progettare un algoritmo che calcoli la media geometrica
    di n numeri positivi inseriti dall'utente.
*/
#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n;
    double G, num, esp;
    cout << "Quanti numeri positivi vuoi inserire?" << endl;
    cin >> n;
    G = 1;
    esp = 1.0 / n;
    for(int i=1; i<=n; i++){
        cout << "Inserisci il numero"<< i<< endl;
        cin >> num;
        while(num <= 0){
            cout << "ERRORE - Si accettano solo numeri positivi"<< endl;
            cin >> num;
        }
        G *= num;
    }
    G = pow(G, esp);
    cout << "La media geometrica dei numeri è " << G;
    return 0;
}
