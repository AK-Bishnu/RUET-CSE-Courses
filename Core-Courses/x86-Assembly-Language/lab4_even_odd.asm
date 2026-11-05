.model small
.stack 100h
.data
    A db ?
    inp db "Enter a number: $"
    odd db 10,13,"The number is odd$"
    even db 10,13,"The number is even$"
        
.code
main proc
    mov ax, @data
    mov ds, ax

    ; input
    lea dx, inp
    mov ah, 9
    int 21h
   
    mov ah, 1
    int 21h
    sub al, '0'      
    mov A, al

    mov ah, 0        
    mov al, A
    mov bl, 2
    div bl           

    cmp ah, 0
    je Evenlabel     

    ; If odd
    lea dx, odd
    mov ah, 9
    int 21h   
    jmp Endlabel
    

Evenlabel:
    lea dx, even
    mov ah, 9
    int 21h

Endlabel:
main endp
end main
