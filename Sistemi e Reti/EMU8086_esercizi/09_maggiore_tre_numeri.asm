name "es 9"

data segment
    valore1 dw 12
    valore2 dw 25
    valore3 dw 9
    massimo dw 0
ends

stack segment
    dw   128  dup(0)
ends

code segment
start:

    mov ax, data
    mov ds, ax
    
    mov ax, valore1
    
    
    cmp ax, valore2
    jge confronta_terzo
    mov ax, valore2
    
confronta_terzo:
    cmp ax, valore3
    jge salva_massimo
    mov ax, valore3
    
salva_massimo:
    mov massimo, ax
    


    mov ax, 4c00h ; exit to operating system.
    int 21h    
ends

end start ; set entry point and stop the assembler.
