name "vettore_ciclo_for"

data segment
    vettore db 2,4,6,8,10   
    somma db 0
ends

stack segment
    dw   128  dup(0)
ends

code segment
start:

    mov ax, data
    mov ds, ax
    
    ;preparazione del ciclo for 
    ;inizializzare tutti i registri dei quali il ciclo utilizza il valore iniziale
    
    mov cx, 5 ;numero elementi da elaborare (contatore)
    mov si, 0 ;indice del primo elemento
    mov al, 0 ;accumulatore
    
inizio_for:
    cmp cx, 0
    je fine_for
    
    ;legge l'elemento che si trova nella posizione indicata da si e lo aggiunge all'accumulatore al
    
    add al, [vettore+si]
    inc si ;incrementa per passare all'elemento successivo
    dec cx ;decrementa il contatore
    jmp inizio_for     
         
fine_for:
    mov [somma], al
    
    mov ax, 4c00h 
    int 21h    
ends

end start 