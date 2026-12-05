#!/bin/bash

# 1. Chiedo il percorso del file e lo salvo in una variabile
read -p "Inserisci il percorso del file da copiare: " percorso

# 2. Controllo che il percorso indichi un file regolare
if [ -f "$percorso" ]; then

    # 3. Copio il file in copie/backup.txt chiedendo conferma prima di sovrascrivere
    if cp -i "$percorso" copie/backup.txt; then
        echo "Copia eseguita. Contenuto di copie/backup.txt:"
        cat copie/backup.txt
    fi

else
    # 4. Percorso errato: messaggio ed uscita con codice 1
    echo "Errore: '$percorso' non è un file regolare."
    exit 1
fi
