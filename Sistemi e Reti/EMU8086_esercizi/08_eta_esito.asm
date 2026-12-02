name "ES 8"

data segment
    eta db 16
    esito db 0
    
    
ends

stack segment
    dw   128  dup(0)
ends

code segment
start:

    mov ax, data
    mov ds, ax
    
    mov al, eta
    cmp al, 18
    jge salta
    mov esito, 0 
    jmp fine
    
    

salta:
    mov esito, 1    
fine:    
    mov ax, 4c00h 
    int 21h    
ends

end start 
