.model small
.stack 100h
.data

.code

main proc
       mov ax,@data
       mov ds,ax
       
       mov ax,1 
       
       mov bx,5
L1:
    Mul bx
    dec bx
    cmp bx,0
    jg L1
    
main endp
end main