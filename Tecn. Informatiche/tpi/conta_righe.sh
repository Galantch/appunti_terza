#!/bin/bash

if [[ $# -ne 1 ]]; then
 echo "Uso: bash conta_righe.sh percorso_del_file"
 exit 1
fi

file="$1"
if [[ ! -f "$file" ]]; then
 echo "Il percorso non indica un file regolare."
 exit 1
elif [[ ! -r "$file" ]]; then
 echo "Il file non si puo' leggere."
 exit 1
else
 wc -l -- "$file"
fi
