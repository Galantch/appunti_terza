name "es_ciclo_1"

; scrivere un programma che calcoli la somma dei numeri interi da 1 a n
; il ciclo parte da n e decrementa il valore fino a 0

data segment
    
    n dw 5
    somma dw 0
    
ends

stack segment
    dw   128  dup(0)
ends

code segment
start:

    mov ax, data
    mov ds, ax
    

    mov ax, n   ;contatore
    mov dx, 0   ;somma parziale
    
inizio_ciclo:
    cmp ax, 0
    je fine_ciclo
    add dx, ax
    dec ax
    jmp inizio_ciclo 
    
fine_ciclo:
    mov somma, dx        
    
    
    mov ax, 4c00h 
    int 21h    
ends

end start 
