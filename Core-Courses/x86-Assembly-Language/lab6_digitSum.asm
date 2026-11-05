.model small
.stack 100h
.data
  p dw 0
  sum db 0
  m dw 10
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
    add sum, bl

    mov ax, p
    
    mov cx, m
    mul cx
    add ax, bx
    mov p, ax

    jmp L1

exit:
main endp
end main
