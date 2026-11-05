.model small
.stack 100h
.data
  p dw 0
  m dw 10
  d db 2   
  eCnt db 0
  oCnt db 0     
  msgOdd db 10,13,"Odd digit : $"
  msgEven db 10,13,"Even digit : $"
  
.code
main proc
    mov ax, @data
    mov ds, ax

L1:
    mov ah, 1
    int 21h
    cmp al, 13 
    
    je exit
    
    sub al, '0'
    mov bl, al
    mov ah, 0
    mov al, bl
    div d
    cmp ah, 0
    je eInc
    inc oCnt
    jmp continueLoop
eInc:
    inc eCnt
continueLoop:
    mov ax, p
    mov cx, m
    mul cx
    add ax, bx
    mov p, ax
    jmp L1

exit: 
    lea dx,msgOdd
    mov ah,9
    int 21h
    
    mov dl,oCnt
    add dl,'0'
    mov ah,2
    int 21h 
    
    lea dx,msgEven
    mov ah,9
    int 21h
    
    mov dl,eCnt
    add dl,'0'
    mov ah,2
    int 21h
 
main endp
end main
