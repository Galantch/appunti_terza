name "Ciclo while"                   

; se bx è uguale a 0 termina il ciclo
; finché è diverso da 0 aggiungi ax a dx e decrementa il contatore è bx 

data segment
    
  num1 dw 123Ah
  num2 dw 0003h
  ris dw 0000h 
                        
ends

stack segment
    dw   128  dup(0)
ends

code segment
start:

    mov ax, data
    mov ds, ax
   
    mov ax, num1
    mov bx, num2
    mov dx, 0000h
    
inizio_ciclo:
    cmp bx, 0
    je fine_ciclo
    
    ; corpo del ciclo
    
    add dx, ax
    dec bx
    jmp inizio_ciclo
    
fine_ciclo:
    mov ris, dx
   
       
    mov ax, 4c00h
    int 21h    
ends

end start 
