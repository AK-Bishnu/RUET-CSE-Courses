.model small
.stack 100h
.data
     msg db 65,66,67,10,13,68,69,70,36  
     msg2 db "Hello,",10,13,"World!$"
.code

main proc
    mov ax,@data
    mov ds,ax
    
         LEA dx,msg2
         mov ah,9
         int 21h   
         
         
        
            
         
         
         
    
    
    main endp
end main