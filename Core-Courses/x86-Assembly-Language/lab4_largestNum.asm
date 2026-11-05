.model small
.stack 100h
.data
    A db ?
    B db ?
    C db ?   
    tem db ?
    res db ?  
    
    
    inp1 db "Enter 1st num : $"
    inp2 db 10,13,"Enter 2nd num : $"
    inp3 db 10,13,"Enter 3rd num : $"  
    result db 10,13,"Largest num is : $"
 
.code
main proc
    mov ax,@data
    mov ds,ax
                    
    ;inp1
    lea dx,inp1
    mov ah,9
    int 21h
    
    mov ah,1
    int 21h
    sub al,'0'
    mov A,al 
    
    ;inp2
    lea dx,inp2
    mov ah,9
    int 21h
    
    mov ah,1
    int 21h
    sub al,'0'
    mov B,al 
    
    ;inp3
    lea dx,inp3
    mov ah,9
    int 21h
    
    mov ah,1
    int 21h
    sub al,'0'
    mov C,al      
    
    lea dx,result
    mov ah,9
    int 21h
    
    ;cmp a and b
    mov bl,b
    cmp a,bl   
    JG A_greater
    
    ;B greater
    mov tem,bl
    jmp tem_c
    
    
    
A_greater:
    mov bl,A 
    mov tem,bl
    
    
    ;cmp res(a,b) and c
tem_c:
    mov bl,C
    cmp tem,bl
    JG tem_Greater
    
    ;C is greater
    mov res,bl
    jmp printRes
    
tem_Greater:
    mov bl,tem
    mov res,bl  

printRes:
    mov dl,res
    add dl,'0'
    mov ah,2
    int 21h

main endp
end main