.model small
.stack 100h
.data
    str1 db "abcd"
    str2 db 4 dup (?)
.code
main proc
    mov ax,@data
    mov ds,ax
    mov es,ax
    
    lea si,str1+3
    lea di,str2
    std
    
    mov cx,4
rev:
    movsb
    add di,2
    loop rev
    
    mov si,0 
    mov cx,4 
print:
    mov dl,str2[si]  
    mov ah,2
    int 21h
    inc si 
    loop print
    
    
exit:
    main endp
end main