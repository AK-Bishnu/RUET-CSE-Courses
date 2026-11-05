.model small
.stack 100h
.data
row dw 4
col dw 7
star dw 1
index dw ?
i dw 1
j dw 1

.code
main proc
    mov ax,@data
    mov ds,ax 
    
    mov ax,row
    mov index, ax           

loopi:
    mov ax,row
    
    cmp i, ax
    jg exit
    
    mov j,1        

loopj:
    mov bx,col  
    cmp j, bx
    jg endLoopi
    
    mov ax,j
    cmp ax, index
    jl printSpace
    jge printStar

printSpace:
    mov dl,' '
    mov ah,2
    int 21h
    inc j
    jmp loopj

printStar:
    
    mov cx, star
    
printStarLoop:

    mov dl,'*'
    mov ah, 2
    int 21h
    
      
    loop printStarLoop

endLoopi:
    mov dl,13
    mov ah,2
    int 21h
    mov dl,10
    mov ah,2
    int 21h


    inc i

    mov ax, star
    add ax, 2
    mov star, ax

    dec index

    jmp loopi

exit:
main endp
end main
