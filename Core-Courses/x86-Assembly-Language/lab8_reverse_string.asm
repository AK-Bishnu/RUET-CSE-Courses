.model small
.stack 100h
.data
msg db "Enter string : $"
msg2 db 10,13,"After Reversing :$"

.code
main proc
     mov ax,@data
     mov ds,ax 
     
     mov al,'$' 
     push ax 
     
     lea dx,msg 
     mov ah,9
     int 21h
     
input:
    mov ah,1
    int 21h
    cmp al,0Dh
    je rev
    
    mov bl,al
    mov bh,0
    push bx
    
    jmp input

rev:
    lea dx,msg2
    mov ah,9
    int 21h
cal: 
    pop bx
    cmp bl,'$'
    je exit
    mov dx,bx
    mov ah,2
    int 21h
    jmp cal 
    
    

    
exit:
main endp
end main