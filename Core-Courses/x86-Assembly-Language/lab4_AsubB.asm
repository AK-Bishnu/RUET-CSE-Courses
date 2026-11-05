.model small
.stack 100h
.data 
    A db ?
    B db ?

    inp1 db "Enter 1st number : $"
    inp2 db 10,13,"Enter 2nd number : $" 
    mSub db 10,13,"Sub = $"

.code
main proc     
    mov ax, @data
    mov ds, ax
    
    ; Input first number
    lea dx, inp1
    mov ah, 9
    int 21h

    mov ah, 1
    int 21h
    sub al, '0'
    mov A, al

    ; Input second number
    lea dx, inp2
    mov ah, 9
    int 21h

    mov ah, 1
    int 21h
    sub al, '0'
    mov B, al 
    mov bl,B

    ; Print "Sub = "
    lea dx, mSub
    mov ah, 9
    int 21h



    cmp A,bl
    JL Negative

    ; Positive result 
    mov al,A
    sub al,B  
    
    mov dl, al
    add dl, '0'
    mov ah, 2
    int 21h
    jmp Exit

Negative: 
    mov al,A
    sub al,B  
    
    neg al
    mov bl,al
               
    mov dl, '-'        
    mov ah, 2
    int 21h

    mov dl, bl         
    add dl, '0'
    mov ah, 2
    int 21h

Exit:
main endp
end main
