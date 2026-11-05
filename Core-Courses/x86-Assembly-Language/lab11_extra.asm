.model small
.stack 100h
.data
    str1 db "ABC"
    str2 db "DEF" 
    str3 db 6 dup (?)
.code
main proc
    mov ax,@data
    mov ds,ax
    mov es,ax
    
    lea di,str3
    cld
    
    mov cx,0
l1:  
    lea ax,str1
    add ax,cx
    lea si,ax
    movsb
    
    lea bx,str2
    add bx,cx
    lea si,bx
    movsb
    
    inc cx
    cmp cx,2
    jg l2
    jmp l1

l2:    
    mov si,0 
    mov cx,6 
print:
    mov dl,str3[si]  
    mov ah,2
    int 21h
    inc si 
    loop print
    
    
exit:
    main endp
end main