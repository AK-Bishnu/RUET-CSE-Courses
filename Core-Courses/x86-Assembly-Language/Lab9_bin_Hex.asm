.model small
.stack 100h
.data
inpM db "Input Binary Num : $"  
outM db 10,13,"Output Hex Num: $" 
.code
main proc
    mov ax,@data
    mov ds,ax   
    
    lea dx,inpM
    mov ah,9
    int 21h 
    
    mov bx,0 
    mov cx,16
    
inpL:
    mov ah,1
    int 21h
    
    cmp al,0Dh
    JE outL 
    
    sub al,'0'
    
    shl bx,1
    or bl,al
    jmp inpL 
    
outL:
    lea dx,outM
    mov ah,9
    int 21h  
     
    mov cx,4
label:
    mov ax,0
    
    or al,bh
    shr al,4
    
    cmp al,9
    jg printChar
    
    mov dl,al
    add dl,'0'
    mov ah,2
    int 21h
    jmp next

printChar:
    cmp al,10 
    je A
    cmp al,11
    je B
    cmp al,12
    je C
    cmp al,13
    je D
    cmp al,14
    je E
    cmp al,15
    je F
A:
    mov dl,'A'
    jmp print
B:
    mov dl,'B'
    jmp print
C:
    mov dl,'C'
    jmp print
D:
    mov dl,'D'
    jmp print
E:
    mov dl,'E'
    jmp print
F:
    mov dl,'F'
    jmp print
print:
    mov ah,2
    int 21h
next:
    shl bx,4
    loop label 
exit:
main endp
end main