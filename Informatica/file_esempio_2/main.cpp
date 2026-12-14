#include <iostream>
#include <fstream>

using namespace std;

int main(void)
{
    int ora, inizio, fine;
    int temperatura, minima, massima, somma, conteggio;

    // apertura primo file in modalità lettura e verifica eventuale errore
    ifstream input("dati.txt");
    if (input.fail())
    {
        cout << "Errore aperura file \"dati.txt\"" << endl;
        return 1;
    }
    // apertura secondo file in modalità scrittura e verifica eventuale errore
    ofstream output("sintesi.txt");
    if (output.fail())
    {
        cout << "Errore aperura file \"sintesi.txt\"" << endl;
        return 1;
    }
    // acquisizione primi due valori contenuti nel file (orario/temperatura)
    // verifica eventuale errore di lettura
    if (!(input >> ora >> temperatura))
    {
        cout << "Errore lettura file \"dati.txt\"" << endl;
        return 1;
    }
    // inizializzazione variabili per elaborazione
    inizio = ora;
    fine = ora;
    minima = temperatura;
    massima = temperatura;
    somma = temperatura;
    conteggio = 1;
    // ciclo di lettura a coppie (orario/temperatura) dei successivi valori
    // elaborazione dei valori letti da file
    while (input >> ora >> temperatura)
    {
        fine = ora;
        if (temperatura < minima)
            minima = temperatura;
        if (temperatura > massima)
            massima = temperatura;
        somma += temperatura;
        conteggio++;
    }
    // scrittura dei risultati su file
    output << "inizio: " << inizio << endl;
    output << "fine: " << fine << endl;
    output << "minima: " << minima << endl;
    output << "massima: " << massima << endl;
    float media = float(somma) / conteggio;
    output << "media: " << media << endl;
}
