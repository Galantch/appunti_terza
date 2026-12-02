name "SELEZIONE IF ELSE"

data segment
    num1 db 4Bh ; base 10 = 75 base 2 = 01001011    (75 - 18 = 57   base 2 = 111001)
    num2 db 12h ; base 10 = 18 base 2 = 00010010
    ris  db 00h
    
ends

stack segment
    dw   128  dup(0)
ends

code segment
start:

    mov ax, data
    mov ds, ax
    
    ; se al e' maggiore o uguale a num2 vai all'etichetta salta e fai la sottrazione altrimenti fai l'addizione e succ salta a fine
    
    mov al, num1
    
    cmp al, num2    ;(al - num2)
    
    jge salta   ; jump if greater equal
    
    add al, num2
    
    jmp fine    ; (salto incodizionato) salta alla fine dopo aver fatto l'add
                ; controlla i flag: se = 0 salta all'istruzione con label salta    
                ; se = 1 non salta ed esegue le succ istruzioni
                ; SF
                ; OF
                ; SF = OF esegue il salto
                ; SF != OF non esegue il salto
    
    
salta:
    sub al, num2
     
       
fine:
    mov ris, al     
    mov ax, 4c00h ; exit to operating system.
    int 21h    
ends

end start ; set entry point and stop the assembler.
