.model small
.stack 100h
.data
evenMsg db " is Even",10,13,"$" 
oddMsg db " is Odd",10,13,"$"  
divisor db 2
.code

main proc
       mov ax,@data
       mov ds,ax
       
       mov bl,0
       
L1:
       mov dl,bl
       add dl,'0'
       mov ah,2
       int 21h
       
       mov al,bl  
       mov ah,0
       div divisor 
       
       cmp ah,0
       
       JE evenl  
       
       lea dx,oddMsg
       mov ah,9
       int 21h
       
       jmp loopL


evenl:
       lea dx,evenMsg
       mov ah,9
       int 21h    

loopL:
       inc bl
       cmp bl,10
       JL L1
       
    
main endp
end main