.model small
.stack 100h
.data
msg db "Enter string : $"
msg1 db 10,13,"is Valid$"
msg2 db 10,13,"is Invalid$"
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
    je cal
    
    cmp al,'('
    je pushLabel 
    cmp al,'{'
    je pushLabel
    cmp al,'['
    je pushLabel
    
    cmp al,')'
    je chk1 
    cmp al,'}'
    je chk2
    cmp al,']'
    je chk3 
    
    jmp input
    
pushLabel:
    mov bx,0
    mov bl,al
    push bx
    jmp input


chk1:
    pop bx
    cmp bl,'('
    je input 
    
    mov cl,1
    jmp input

chk2:
    pop bx
    cmp bl,'{'
    je input
    mov cl,1
    jmp input

chk3:
    pop bx
    cmp bl,'['
    je input
    mov cl,1
    jmp input
    
cal:
    cmp cl,1
    je invalid
    pop bx
    cmp bl,'$'
    jne invalid
    
    

valid:
    lea dx,msg1
    mov ah,9
    int 21h
    jmp exit

invalid:
    lea dx,msg2
    mov ah,9
    int 21h
     
    
exit:
main endp
end main