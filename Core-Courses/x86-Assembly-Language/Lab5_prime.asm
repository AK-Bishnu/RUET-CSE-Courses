.model small
.stack 100h
.data
    msgPrime db " is prime$"
    msgComposite db "is composite$"
    msgEx db "is not prime nor composite$"
    num dw 31

.code

main proc
    mov ax,@data
    mov ds,ax
    
    
    cmp num,0
    je exceptional
    
    cmp num,1
    je exceptional
      
    ;cmp num,2
    ;je prime    
      
    mov ax, num
    mov bl, 2  
    
        

l1:
    mov cx,ax
    
    mov ah,0
    div bl
    cmp ah, 0
    je composite
    mov ax,cx
    

    inc bl
    cmp bl,cl
    jl l1
    
prime:
    lea dx, msgPrime
    mov ah, 9
    int 21h
    jmp exit

composite:
    lea dx, msgComposite
    mov ah, 9
    int 21h   
    jmp exit
    
exceptional:
    lea dx,msgEx
    mov ah,9
    int 21h  
     

exit:
   main endp
end main