.model small
.stack 100h
.data
arr dw 5,5,5,5,5
    dw 5,5,5,5,5
    dw 5,5,5,5,5
    dw 5,5,5,5,5  
    dw 5,5,5,5,5
i dw 1
j dw 1   


nl db 0Dh,0Ah,'$'

.code
main proc      
    mov ax,@data
    mov ds,ax 
    
mov bx,0
mov si,0  
mov cx,5
clearLeft:
    mov arr[bx][si],15
    add bx,10
    add si,2
    loop clearLeft  
    
mov bx,0
mov si,8  
mov cx,5    
clearRight:
    mov arr[bx][si],15
    add bx,10
    sub si,2
    loop clearRight 

 mov bx,20
    mov si,0
    mov cx,5
clearRow:
    mov arr[bx][si],15
    add si,2
    loop clearRow 
    
    mov bx,0
    mov si,4
    mov cx,5
clearCol:
    mov arr[bx][si],15
    add bx,10
    loop clearCol
     

mov bx,0    
loopi:
    cmp i,5
    jg exit
    mov si,0 
    mov cx,5  
    
    loopj:
        mov dx,arr[bx][si]
        add dx,'0'
        mov ah,2
        int 21h 
        
        mov dx,' '
        mov ah,2
        int 21h
        
        add si,2
        loop loopj
         
    lea dx,nl
    mov ah,9
    int 21h
    
    inc i 
    add bx,10
    jmp loopi  
    
    

exit:
main endp
end main