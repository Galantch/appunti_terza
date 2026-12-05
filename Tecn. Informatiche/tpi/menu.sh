#!/bin/bash

mostra_appunti() {
 cat originali/appunti.txt
}

echo "1 - Mostra gli appunti"
echo "2 - Elenca le copie"
echo "0 - Esci"
read -r -p "Scelta: " scelta

case "$scelta" in
 1) mostra_appunti ;;
 2) ls -l copie ;;
 0) echo "Fine." ;;
 *) echo "Scelta non valida." ;;
esac
