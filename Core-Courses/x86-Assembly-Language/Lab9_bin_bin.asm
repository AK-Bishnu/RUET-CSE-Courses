.model small
.stack 100h
.data
inpM db "Input Binary Num : $"  
outM db 10,13,"Output Binary Num: $" 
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
    
Label:
    shl bx,1
    JC print1
    
    mov dl,'0'
    mov ah,2
    int 21h    
    jmp L2

print1:
    mov dl,'1'
    mov ah,2
    int 21h   
L2: 
    loop Label
    
exit:
main endp
end main