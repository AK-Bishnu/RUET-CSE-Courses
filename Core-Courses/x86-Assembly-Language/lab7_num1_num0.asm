 .model small
 .stack 100h
 .data
 one db 0
 zero db 0 
 ;disOne db 10,13,"One = $" 
 ;disTwo db 10,13,"Two = $"
 .code
 main proc 
    mov ax,@data
    mov ds,ax
    mov ax,0101010101010101b
    
    mov cx,16

start:
    shl ax,1
    jc incOne
    
    inc zero
inLoop:
    loop start  
    
    jmp exit

incOne:
    inc one
    jmp inLoop  
    
,    
exit:
main endp
 end main