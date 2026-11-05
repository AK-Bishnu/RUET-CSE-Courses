.model small
.stack 100h
.data
    str1 db "CSE "
    str2 db "Royal Dept." 
    str3 db 15 dup (?)
.code
main proc
    mov ax,@data
    mov ds,ax
    mov es,ax
    
    lea si,str1
    lea di,str3
    cld
    
    mov cx,4
con1:
    movsb
    loop con1
    
    lea si,str2
    
    mov cx,11
con2:
    movsb
    loop con2
    
    mov si,0 
    mov cx,15 
print:
    mov dl,str3[si]  
    mov ah,2
    int 21h
    inc si 
    loop print
    
    
exit:
    main endp
end main