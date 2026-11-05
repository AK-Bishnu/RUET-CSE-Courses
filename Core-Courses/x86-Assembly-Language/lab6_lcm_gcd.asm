.model small
.stack 100h
.data
m db 15
n dw 27  
gcd db 0 
lcm db 0

.code
main proc
    mov ax,@data
    mov ds,ax     

mov bl,m
   
l1:
mov ax,n
div m
cmp ah,0
je l2
mov gcd,ah 
mov m,ah
jmp l1
    
l2:  
mov ax,n
mul bl
div gcd
mov lcm,al
   
exit:
main endp
end main