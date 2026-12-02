name "SELEZIONE IF"

data segment
    num1 dw 1A3Ch  ;6716
    num2 dw 1A4Ch
    ris  dw 0000h
    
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
    
    cmp ax, bx  ; confronta i due registri attraverso una sottrazione
                ; se il risultato e' uguale a 0, il flag ZF diventera' 1
                
    je salta    ; jump equal
                ; JE controlla ZF se vale 1, modifica IP e continua dall'etichetta salta.
    
    add ax, bx
    mov ris, ax


salta:    
    mov ax, 4c00h ; exit to operating system.
    int 21h    
ends

end start ; set entry point and stop the assembler.
